/*
 * XREFs of ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A9C88
 * Callers:
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801A9D34 (-GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18042AF08 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetScopeFromUnknown(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = IUnknown_QueryObject(
         a1,
         &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, void **))(*(_QWORD *)v6 + 168LL))(
           v6,
           1LL,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
