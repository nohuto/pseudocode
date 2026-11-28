/*
 * XREFs of PciBusGetSecondaryInterface @ 0x1C0069CF8
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

__int64 __fastcall PciBusGetSecondaryInterface(__int64 a1)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rax
  int v5; // ecx
  _WORD v7[20]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v7[0] = 0;
  *(_DWORD *)(a1 + 288) = 0;
  memset(&v7[4], 0, 32);
  v3 = *(unsigned __int8 *)(v1 + 925);
  if ( !(_BYTE)v3
    || (PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 104LL), *(_DWORD *)(v1 + 8), (unsigned __int8 *)v7, v3 + 2, 2u),
        (v7[0] & 0xF0) == 0x70)
    || (v7[0] & 0xF0) == 0x80 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(unsigned __int8 *)(v4 + 924);
    if ( (_BYTE)v5 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 104LL), *(_DWORD *)(v4 + 8), (unsigned __int8 *)&v7[5], v5 + 2, 2u);
      if ( ((v7[5] >> 6) & 0xF) != 0 )
        *(_DWORD *)(a1 + 288) = 2 - (((v7[5] >> 6) & 0xFu) < 9);
      else
        *(_DWORD *)(a1 + 288) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 288) = 3;
  }
  return 0LL;
}
