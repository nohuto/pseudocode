/*
 * XREFs of PciFunctionLevelDeviceReset
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     ExpressWaitForPendingTransactions
 *     PciDevice_Delay
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall PciFunctionLevelDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ebp
  unsigned int v5; // edx
  unsigned int i; // esi
  int v7; // r8d
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  __int16 v11; // [rsp+4Ch] [rbp+14h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v10 = 0;
  v3 = *(_QWORD *)(a1 + 144);
  v4 = -1073741823;
  v11 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 864), 4u, 1u, 0x1Du, (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
    }
    ExpressWaitForPendingTransactions(v1);
    v9 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 60LL) + 8,
      2u);
    v5 = 2;
LABEL_17:
    PciDevice_Delay(a1, v5);
    return 0;
  }
  if ( *(_BYTE *)(a1 + 55) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 864), 4u, 1u, 0x1Eu, (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(a1 + 55), 6u);
    if ( (v10 & 0x1000000) != 0 )
    {
      if ( (v10 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v11 & 0x100) == 0 )
          {
            break;
          }
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v11 + 1, *(unsigned __int8 *)(a1 + 55) + 5, 1u);
        }
      }
      v7 = *(unsigned __int8 *)(a1 + 55);
      LOBYTE(v11) = v11 | 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v11, v7 + 4, 1u);
      v5 = 0;
      goto LABEL_17;
    }
  }
  return v4;
}
