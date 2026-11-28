/*
 * XREFs of wil::details::lambda_call__lambda_abfc83c11fce1b73af44d2632964b62c___::_lambda_call__lambda_abfc83c11fce1b73af44d2632964b62c___ @ 0x18033797C
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x18036EEBB (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__lambda_abfc83c11fce1b73af44d2632964b62c___::_lambda_call__lambda_abfc83c11fce1b73af44d2632964b62c___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
