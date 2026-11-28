/*
 * XREFs of sub_1800F12F0 @ 0x1800F12F0
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800E8848 @ 0x1800E8848 (sub_1800E8848.c)
 *     sub_1800EB1D8 @ 0x1800EB1D8 (sub_1800EB1D8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

void __fastcall sub_1800F12F0(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 1216) && *(_QWORD *)(a1 + 496) )
  {
    memset(v7, 0, 24);
    v4 = sub_1800EB1D8(a1 + 384, (__int64)v7, (__int64)&v9);
    if ( v4 < 0 )
      sub_180015C60((int)retaddr, 760, (int)"FC\\fc_registry_store.h", v4);
    if ( sub_1800E8848((__int64)v7, a2) )
    {
      v5 = *(_QWORD *)(a1 + 1216);
      if ( !v5 )
        sub_18013A374(0LL);
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v6 < 0 )
        sub_180015C60((int)retaddr, 764, (int)"FC\\fc_registry_store.h", v6);
    }
    sub_1800E5834((__int64)v7);
  }
}
