/*
 * XREFs of _lambda_e572137770d1b0787e8723c2b44fbc19_::__lambda_e572137770d1b0787e8723c2b44fbc19_
 * Callers:
 *     _std::function_void___cdecl(void)_::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0__::_1_::dtor$2
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_e572137770d1b0787e8723c2b44fbc19_::__lambda_e572137770d1b0787e8723c2b44fbc19_(__int64 a1)
{
  HRESULT result; // eax

  result = WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
