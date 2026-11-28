/*
 * XREFs of sub_18000FCBC @ 0x18000FCBC
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000FCBC(__int64 a1, unsigned int *a2)
{
  int v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xmmword_180383580)(
         *(_QWORD *)(a1 + 8),
         *((_QWORD *)a2 + 1),
         *a2,
         0LL);
  if ( v2 < 0 )
    return sub_1800FD3C0(retaddr, 145LL, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v2);
  else
    return 0LL;
}
