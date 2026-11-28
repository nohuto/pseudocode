/*
 * XREFs of EnsureRealizedItem @ 0x180493158
 * Callers:
 *     ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180490400 (-GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x18048FB7C (-CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1804911B0 (-IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     EnsureRealizedBatch @ 0x180492FAC (EnsureRealizedBatch.c)
 */

__int64 __fastcall EnsureRealizedItem(struct IItemStore *a1, struct tagITEMKEY *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  struct IItemRealizer *v8; // [rsp+30h] [rbp-48h] BYREF
  struct IItemKeyArray *v9; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItemRealizer **))(*(_QWORD *)a3 + 64LL))(
         a3,
         0LL,
         &GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
         &v8) >= 0 )
  {
    if ( !(unsigned int)IsItemRealized(v8, a1, a2) )
    {
      v5 = CreateItemKeyArrayFromKeys(v6, a2, &v9);
      if ( v5 >= 0 )
      {
        v5 = EnsureRealizedBatch(v8, a1, (__int64)v9);
        (*(void (__fastcall **)(struct IItemKeyArray *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    (*(void (__fastcall **)(struct IItemRealizer *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
