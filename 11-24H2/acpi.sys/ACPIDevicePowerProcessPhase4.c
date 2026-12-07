/*
 * XREFs of ACPIDevicePowerProcessPhase4
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIDeviceCompleteRequest
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qDqss
 */

__int64 ACPIDevicePowerProcessPhase4()
{
  char *v0; // rdi
  char *v1; // rcx
  char *v3; // r14
  char *v4; // rsi
  char *v5; // rbx
  _QWORD *v6; // r15
  PVOID *v7; // rbx
  PVOID *v8; // rbp
  _QWORD *v9; // rcx
  PVOID v10; // rax
  const char *v11; // r8
  const char *v12; // rdx
  __int64 v13; // rcx
  char *v14; // [rsp+80h] [rbp+8h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x49u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids);
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v0 = *(char **)AcpiPowerNodeList;
  while ( v0 != AcpiPowerNodeList )
  {
    v1 = v0;
    v0 = *(char **)v0;
    if ( (*((_DWORD *)v1 + 4) & 0x10000) != 0 )
    {
      if ( AcpiPowerPhase0List == &AcpiPowerPhase0List
        && AcpiPowerPhase1List == &AcpiPowerPhase1List
        && (__int64 *)AcpiPowerPhase2List == &AcpiPowerPhase2List )
      {
        _InterlockedAnd64((volatile signed __int64 *)v1 + 2, 0xFFFFFFFFFFFEFFFFuLL);
      }
      v3 = v1 + 48;
      v4 = (char *)*((_QWORD *)v1 + 6);
      v14 = v1 + 48;
      if ( v4 != v1 + 48 )
      {
        do
        {
          v5 = v4;
          v4 = *(char **)v4;
          KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
          v6 = (_QWORD *)*((_QWORD *)v5 - 1);
          v7 = (PVOID *)AcpiPowerPhase4List;
          if ( AcpiPowerPhase4List != &AcpiPowerPhase4List )
          {
            do
            {
              v8 = v7;
              v7 = (PVOID *)*v7;
              v9 = v8[5];
              if ( v9 == v6 )
              {
                LOBYTE(v10) = 0;
                v11 = byte_1400753D8;
                v12 = byte_1400753D8;
                if ( v9 )
                {
                  v10 = v8[5];
                  v13 = v9[1];
                  if ( (v13 & 0x200000000000LL) != 0 )
                  {
                    v11 = (const char *)*((_QWORD *)v10 + 76);
                    if ( (v13 & 0x400000000000LL) != 0 )
                    {
                      v12 = (const char *)*((_QWORD *)v10 + 77);
                    }
                  }
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qDqss(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0xAu,
                    0x4Au,
                    (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
                    (char)v8,
                    33,
                    (char)v10,
                    v11,
                    v12);
                }
                *((_DWORD *)v8 + 64) = -1072431071;
                ACPIDeviceCompleteRequest(v8);
              }
            }
            while ( v7 != &AcpiPowerPhase4List );
            v3 = v14;
          }
          KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
        }
        while ( v4 != v3 );
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return 0LL;
}
