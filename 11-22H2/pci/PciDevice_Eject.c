/*
 * XREFs of PciDevice_Eject @ 0x1C006BAB0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0074D2C (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0075E44 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_Eject(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+2Ch] [rbp-1Ch]

  v3 = *(_DWORD *)(a1 + 48);
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v5 = *(_QWORD *)(a3 + 208);
  if ( v5 && *(_BYTE *)(v5 + 209) )
  {
    result = PciReadSlotIdData(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (unsigned __int8 *)&v7);
    v3 = result;
    if ( (int)result < 0 )
      return result;
    if ( PciIsSameDevice(a3, (__int64)&v7) || (_WORD)v7 == 0xFFFF )
      v3 = PciHandleHotPlugDriverRemoval(*(_QWORD *)(a3 + 208));
  }
  PciDeleteVolatileInterruptRoutingData(a3);
  return v3;
}
