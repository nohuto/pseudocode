/*
 * XREFs of ACPIBuildProcessDevicePhaseEjd
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteCommon
 *     ACPIBuildDockExtension
 *     ACPIDockIsDockDevice
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseEjd(__int64 a1, __int64 a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  int v8; // esi
  __int64 v9; // rdx
  const char *v10; // rax
  const char *v11; // r8
  __int64 v12; // rdx
  const char *v13; // rax
  const char *v14; // r8
  signed __int32 v15; // edx

  v3 = *(_QWORD *)(a1 + 40);
  v5 = a1 + 80;
  *(_DWORD *)(a1 + 32) = (*(_BYTE *)(v3 + 8) & 2) != 0 ? 16 : 26;
  if ( *(_QWORD *)(a1 + 56) )
  {
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(v5, 1LL, a3);
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v6 = (_QWORD *)qword_1C006F448;
    v7 = (_QWORD *)(v3 + 848);
    if ( *(__int64 **)qword_1C006F448 != &AcpiUnresolvedEjectList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v3 + 856) = qword_1C006F448;
    *v7 = &AcpiUnresolvedEjectList;
    *v6 = v7;
    qword_1C006F448 = v3 + 848;
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  if ( ACPIDockIsDockDevice(*(__int64 **)(v3 + 760)) )
  {
    if ( !*((_BYTE *)AcpiInformation + 132) )
    {
      v9 = *(_QWORD *)(v3 + 8);
      v10 = (const char *)&qword_1C00622D0;
      v11 = (const char *)&qword_1C00622D0;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(v3 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v3 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x26u,
          &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
          v3,
          v10,
          v11);
      }
      KeBugCheckEx(0xA5u, 0xCuLL, v3, *(_QWORD *)(a1 + 56), 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
    v8 = ACPIBuildDockExtension(*(__int64 **)(v3 + 760));
    KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  }
  else
  {
    v8 = 0;
  }
  v12 = *(_QWORD *)(v3 + 8);
  v13 = (const char *)&qword_1C00622D0;
  v14 = (const char *)&qword_1C00622D0;
  if ( (v12 & 0x200000000000LL) != 0 )
  {
    v13 = *(const char **)(v3 + 608);
    if ( (v12 & 0x400000000000LL) != 0 )
    {
      v14 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x27u,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v8,
      v3,
      v13,
      v14);
  }
  v15 = *(_DWORD *)(a1 + 32);
  if ( v8 < 0 )
  {
    *(_DWORD *)(a1 + 48) = v8;
  }
  *(_DWORD *)(a1 + 32) = 2;
  ACPIBuildCompleteCommon((volatile signed __int32 *)(a1 + 24), v15);
  return (unsigned int)v8;
}
