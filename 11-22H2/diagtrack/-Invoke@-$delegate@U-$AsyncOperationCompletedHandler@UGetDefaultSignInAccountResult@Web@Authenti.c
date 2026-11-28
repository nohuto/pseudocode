/*
 * XREFs of ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f59df38c62d823988419fafc10567c21_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x1800E2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E2C2C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,_lambda_f59df38c62d823988419fafc10567c21_>::Invoke(
        __int64 a1,
        void *a2)
{
  wil::details **v2; // rax
  wil::details *v3; // rcx

  v2 = *(wil::details ***)(a1 + 8);
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  wil::details::SetEvent(v3, a2);
  return 0LL;
}
