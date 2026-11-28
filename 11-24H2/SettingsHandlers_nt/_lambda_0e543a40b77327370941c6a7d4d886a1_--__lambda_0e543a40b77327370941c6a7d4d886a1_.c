/*
 * XREFs of _lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_ @ 0x18015CE24
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1 @ 0x1802BF457 (_SystemSettings--Personalization--BackgroundChooseFit--SetValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_(__int64 a1)
{
  HRESULT result; // eax

  result = WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
