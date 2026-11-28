/*
 * XREFs of ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1804559B4
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x18044E22C (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFldrNamespace::GetNamespaceOverlayIndex(
        CMergedFldrNamespace *this,
        const struct _ITEMID_CHILD *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = -1;
  v3 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
  if ( v3 && (**v3)(v3, &GUID_7d688a70_c613_11d0_999b_00c04fd655e1, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, a2, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
