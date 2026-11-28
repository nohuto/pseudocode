/*
 * XREFs of PciFunctionLevelDeviceReset @ 0x1C006BE5C
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0020A68 (ExpressWaitForPendingTransactions.c)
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 864), 4u, 1u, 0x1Bu, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 864), 4u, 1u, 0x1Cu, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(a1 + 55), 6u);
    if ( (v10 & 0x1000000) != 0 )
    {
      if ( (v10 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v11 & 0x100) == 0 )
            break;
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
