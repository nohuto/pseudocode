/*
 * XREFs of OSNotifyDeviceEnum
 * Callers:
 *     NotifyHandler
 * Callees:
 *     ACPIBuildSynchronizationRequestInternal
 *     ACPIDockIsDockDevice
 *     AMLIDereferenceHandleEx
 *     AMLIIterateParentNext
 *     AMLIReferenceHandleEx
 *     WPP_RECORDER_SF_qs
 */

__int64 __fastcall OSNotifyDeviceEnum(__int64 *hHeap)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r9
  KIRQL v4; // si
  __int64 v5; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(); // rdx

  v1 = hHeap;
  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_140088A40) = *(_DWORD *)(*hHeap + 40);
    byte_140088A44 = 0;
    WPP_RECORDER_SF_qs(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x18u,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
      (char)hHeap,
      (const char *)&dword_140088A40);
  }
  if ( ACPIDockIsDockDevice(v1) )
  {
    v7 = *(_QWORD *)(*v1 + 104);
    if ( !v7 )
    {
      return 0LL;
    }
    v8 = *(_QWORD *)(*v1 + 104);
    v9 = ACPIBuildIssueNotifyInvalidateRelationsForDockDevice;
LABEL_17:
    ACPIBuildSynchronizationRequestInternal(v7, (__int64)v9, v8, v3, 1);
    return 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  AMLIReferenceHandleEx((__int64)v1);
  if ( v1 )
  {
    while ( !v2 )
    {
      v5 = *(_QWORD *)(*v1 + 104);
      if ( v5 )
      {
        v2 = *(_QWORD *)(*v1 + 104);
        if ( *(_DWORD *)(v5 + 16) != 1599293264 )
        {
          v2 = 0LL;
        }
      }
      v1 = (__int64 *)AMLIIterateParentNext((volatile signed __int32 *)v1);
      if ( !v1 )
      {
        goto LABEL_12;
      }
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v1);
  }
LABEL_12:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  if ( v2 )
  {
    v8 = v2;
    v9 = ACPIBuildIssueNotifyInvalidateRelations;
    v7 = v2;
    goto LABEL_17;
  }
  return 0LL;
}
