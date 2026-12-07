/*
 * XREFs of ACPIGpeBuildEventMasks
 * Callers:
 *     ACPITableLoad
 *     ACPITableUnload
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorBuildVectorMasks
 *     AMLIGetFirstChild
 *     AMLIGetNameSpaceObject
 *     AMLIIterateSiblingsNext
 *     WPP_RECORDER_SF_d
 */

void ACPIGpeBuildEventMasks()
{
  KIRQL v0; // di
  int v1; // eax
  volatile signed __int32 *i; // rax
  __int64 v3; // rax
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // al
  unsigned int v9; // ecx
  int v10; // edx
  volatile signed __int32 *v11; // rbx
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&GpeTableLock);
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  v1 = AMLIGetNameSpaceObject("\\_GPE", 0LL, &v12, 0);
  if ( v1 >= 0 )
  {
    for ( i = AMLIGetFirstChild(v12); ; i = (volatile signed __int32 *)AMLIIterateSiblingsNext(v11) )
    {
      v11 = i;
      if ( !i )
      {
        goto LABEL_21;
      }
      v3 = *(_QWORD *)i;
      if ( *(_WORD *)(*(_QWORD *)v11 + 66LL) == 8 && *(_BYTE *)(v3 + 40) == 95 )
      {
        v4 = *(_DWORD *)(v3 + 40) >> 8;
        v5 = (HIWORD(*(_DWORD *)(v3 + 40)) | *(_DWORD *)(v3 + 40) & 0xFF0000u) >> 8;
        v6 = (HIWORD(*(_DWORD *)(v3 + 40)) | *(_DWORD *)(v3 + 40) & 0xFF0000u) >> 16;
        if ( (unsigned __int8)(v6 - 48) > 9u )
        {
          if ( (unsigned __int8)(v6 - 65) > 5u )
          {
            goto LABEL_18;
          }
          LOBYTE(v6) = v6 - 55;
        }
        v7 = 16 * v6;
        v8 = HIBYTE(*(_DWORD *)(v3 + 40)) - 48;
        if ( (unsigned __int8)(v5 - 48) > 9u )
        {
          if ( (unsigned __int8)(v5 - 65) > 5u )
          {
LABEL_18:
            LOBYTE(v12) = 0;
            continue;
          }
          v8 = v5 - 55;
        }
        v9 = v8 | v7;
        LOBYTE(v12) = 1;
        if ( (_BYTE)v4 == 76 )
        {
          v10 = 1;
LABEL_15:
          ACPIGpeInstallRemoveIndex(v9, v10, 1, (char *)&v12);
          continue;
        }
        if ( (_BYTE)v4 == 69 )
        {
          v10 = 0;
          goto LABEL_15;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_3d35ab1e3a8c30c2a397092d9bf7b300_Traceguids,
      v1);
  }
LABEL_21:
  ACPIVectorBuildVectorMasks();
  ACPIGpeEnableDisableEvents(1);
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  KeReleaseSpinLock(&GpeTableLock, v0);
}
