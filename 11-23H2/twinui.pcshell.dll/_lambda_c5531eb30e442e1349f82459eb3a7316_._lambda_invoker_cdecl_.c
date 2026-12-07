/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c5531eb30e442e1349f82459eb3a7316_@@CA@AEBUIGameBarStatics@UI@Gaming@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall _lambda_c5531eb30e442e1349f82459eb3a7316_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Gaming::UI::IGameBarStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 80LL))(v1, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}
