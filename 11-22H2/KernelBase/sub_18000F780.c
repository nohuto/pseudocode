/*
 * XREFs of sub_18000F780 @ 0x18000F780
 * Callers:
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_1801587CC @ 0x1801587CC (sub_1801587CC.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F780(__int64 a1, __int16 a2)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = **(_DWORD **)(a1 + 8);
  if ( v4 == 0x3FFFFFFF )
    return 2147943683LL;
  v5 = (**(__int64 (__fastcall ***)(__int64, _QWORD))a1)(a1, (unsigned int)(v4 + 1));
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_180015C60(retaddr, 27LL, "onecore\\base\\appmodel\\common\\stringbuilder.cpp", (unsigned int)v5);
    return v6;
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 2LL * (unsigned int)(**(_DWORD **)(a1 + 8) - 1)) = a2;
    return 0LL;
  }
}
