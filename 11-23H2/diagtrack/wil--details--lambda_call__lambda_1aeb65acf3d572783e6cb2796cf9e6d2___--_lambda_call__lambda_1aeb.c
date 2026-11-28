/*
 * XREFs of wil::details::lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___::_lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___ @ 0x1802BD098
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x1803674D9 (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator() @ 0x1802BD178 (_lambda_1aeb65acf3d572783e6cb2796cf9e6d2_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___::_lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator()();
  }
  return result;
}
