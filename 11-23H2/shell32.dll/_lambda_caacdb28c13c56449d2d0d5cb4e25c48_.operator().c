/*
 * XREFs of ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z
 *     ?CreateForXamlExtension@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@00@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(_QWORD **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rcx
  signed int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = a2;
  v5 = *a3;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v5 + 56LL))(
         v5,
         **a1,
         *a1[1],
         *a1[2],
         &v8);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  result = a2;
  *a2 = v8;
  return result;
}
