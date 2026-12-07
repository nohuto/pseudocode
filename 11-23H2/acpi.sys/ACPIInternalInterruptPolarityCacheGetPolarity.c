/*
 * XREFs of ACPIInternalInterruptPolarityCacheGetPolarity
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 *     PnpiCmResourceToBiosExtendedIrq
 * Callees:
 *     ACPIInternalFindDeviceExtensionNoLock
 *     WPP_RECORDER_SF_Dqqss
 */

char __fastcall ACPIInternalInterruptPolarityCacheGetPolarity(__int64 a1, int a2, _DWORD *a3)
{
  char v3; // di
  KIRQL v8; // bp
  _QWORD *DeviceExtensionNoLock; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *i; // rax
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // rcx
  int v16; // edx
  int v17; // [rsp+20h] [rbp-38h]

  v3 = 0;
  if ( !gAcpiHonorBiosPolarities )
  {
    return 0;
  }
  v8 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  DeviceExtensionNoLock = (_QWORD *)ACPIInternalFindDeviceExtensionNoLock(a1, RootDeviceExtension);
LABEL_4:
  if ( DeviceExtensionNoLock )
  {
    for ( i = (__int64 *)DeviceExtensionNoLock[89]; ; i = (__int64 *)*i )
    {
      if ( i == DeviceExtensionNoLock + 89 )
      {
        v13 = DeviceExtensionNoLock[1];
        if ( (v13 & 0x20) != 0 )
        {
          v14 = (const char *)&qword_1C00622D0;
          v15 = (const char *)&qword_1C00622D0;
          if ( (v13 & 0x200000000000LL) != 0 )
          {
            v14 = (const char *)DeviceExtensionNoLock[76];
            if ( (v13 & 0x400000000000LL) != 0 )
            {
              v15 = (const char *)DeviceExtensionNoLock[77];
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Dqqss(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v14,
              v10,
              v11,
              v17,
              a2,
              (char)DeviceExtensionNoLock,
              (char)DeviceExtensionNoLock,
              v14,
              v15);
          }
        }
        DeviceExtensionNoLock = (_QWORD *)DeviceExtensionNoLock[99];
        goto LABEL_4;
      }
      if ( a2 == *((_DWORD *)i + 4) )
      {
        break;
      }
    }
    v16 = *((_DWORD *)i + 5);
    if ( v16 != -1 )
    {
      *a3 = v16;
      v3 = 1;
    }
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v8);
  return v3;
}
