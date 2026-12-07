/*
 * XREFs of ??R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac9df8f43c44183f35c1c694c32310ab_@@CA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_ac9df8f43c44183f35c1c694c32310ab_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v7);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  *a2 = v7;
  return a2;
}
