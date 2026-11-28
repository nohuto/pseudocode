/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x1C0022204
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003B70 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C006BFF0 (PciDevice_Stop.c)
 *     PciSaveRestoreExpressPort @ 0x1C006DBAC (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v8[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int8 v9[4]; // [rsp+34h] [rbp-25h] BYREF
  int Blink; // [rsp+38h] [rbp-21h] BYREF
  int Flink_high; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h]
  __int16 v14; // [rsp+4Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-9h] BYREF
  int *p_Blink; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *p_Flink_high; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v8 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  PciReadDeviceConfig(v1, v8, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  *(_WORD *)v9 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, v9, *(unsigned __int8 *)(v1 + 60) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (unsigned __int8 *)&v12) >= 0
    && PciIsSameDevice(v1, (__int64)&v12) )
  {
    *(_WORD *)(a1 + 16) = *(_WORD *)v8;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = *(_WORD *)v9;
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
    {
      Blink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink;
      v17 = 4LL;
      p_Blink = &Blink;
      Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
      p_Flink_high = &Flink_high;
      v19 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034C2E, v5, v6, 4u, &v15);
    }
  }
  return 0LL;
}
