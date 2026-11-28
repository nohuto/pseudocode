/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0379b32abc0657f54a544af3521b1cb2_@@CA@AEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z @ 0x180182C10
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall _lambda_0379b32abc0657f54a544af3521b1cb2_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::System::Profile::IEducationSettingsStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  return v4;
}
