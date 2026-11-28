/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C000DC0C
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C00519B0 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0005B94 (PciFindExtCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  void (__fastcall *v7)(__int64, _OWORD *); // rax
  __int64 v9; // rcx
  int CapOffsetRaw; // eax
  int v14; // r14d
  unsigned int v15; // r14d
  KIRQL v16; // [rsp+20h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-48h]
  unsigned int v18; // [rsp+28h] [rbp-48h]
  unsigned __int8 v19[4]; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch] BYREF
  _OWORD v21[2]; // [rsp+38h] [rbp-38h] BYREF
  int v22; // [rsp+58h] [rbp-18h]

  v20 = 0;
  v22 = 0;
  *(_WORD *)v19 = 0;
  *a6 = 0;
  v7 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v9 = *(_QWORD *)(a1 + 8);
  memset(v21, 0, sizeof(v21));
  v7(v9, v21);
  if ( !v22 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14LL, 0LL, v17) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v16, v18);
  v14 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (unsigned __int8 *)&v20, CapOffsetRaw + 36, 4);
  if ( (v20 & 0x20) == 0 )
    return 0;
  v15 = v14 + 40;
  PciReadConfigRaw(a1, a4, a5, v19, v15, 2);
  if ( (v19[0] & 0x20) == 0 )
  {
    *(_WORD *)v19 |= 0x20u;
    PciWriteConfigRaw(a1, a4, a5, v19, v15, 2u);
    *a6 = 1;
  }
  return 1;
}
