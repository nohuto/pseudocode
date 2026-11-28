/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0379b32abc0657f54a544af3521b1cb2_@@CA_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z @ 0x1801909C0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall _lambda_0379b32abc0657f54a544af3521b1cb2_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::System::Profile::IEducationSettingsStatics *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  winrt::check_hresult(v2);
  return v4;
}
