/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C000D5B0
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C0052230 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000A2E0 (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C000A870 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciFindExtCapOffsetRaw @ 0x1C001B2C4 (PciFindExtCapOffsetRaw.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(__int64 a1, int a2, int a3, unsigned int a4, unsigned int a5, _BYTE *a6)
{
  void (__fastcall *v7)(__int64, _OWORD *); // rax
  __int64 v9; // rcx
  int CapOffsetRaw; // eax
  int v14; // r14d
  unsigned int v15; // r14d
  __int64 v16; // [rsp+20h] [rbp-50h]
  __int16 v17; // [rsp+28h] [rbp-48h]
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+34h] [rbp-3Ch] BYREF
  _OWORD v20[2]; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+58h] [rbp-18h]

  v19 = 0;
  v21 = 0;
  *(_WORD *)v18 = 0;
  *a6 = 0;
  v7 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v9 = *(_QWORD *)(a1 + 8);
  memset(v20, 0, sizeof(v20));
  v7(v9, v20);
  if ( !v21 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v16, v17);
  v14 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (unsigned __int8 *)&v19, CapOffsetRaw + 36, 4);
  if ( (v19 & 0x20) == 0 )
    return 0;
  v15 = v14 + 40;
  PciReadConfigRaw(a1, a4, a5, v18, v15, 2);
  if ( (v18[0] & 0x20) == 0 )
  {
    *(_WORD *)v18 |= 0x20u;
    PciWriteConfigRaw(a1, a4, a5, v18, v15, 2u);
    *a6 = 1;
  }
  return 1;
}
