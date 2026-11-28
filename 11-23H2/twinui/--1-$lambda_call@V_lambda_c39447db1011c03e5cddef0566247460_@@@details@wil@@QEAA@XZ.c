/*
 * XREFs of ??1?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAA@XZ @ 0x1801655E4
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     _CActivationErrorPopup::DoCommand_::_1_::dtor$3 @ 0x1801678C8 (_CActivationErrorPopup--DoCommand_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::~lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return GlobalUnlock(**(HGLOBAL **)a1);
  }
  return result;
}
