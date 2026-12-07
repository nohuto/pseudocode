/*
 * XREFs of ??1?$lambda_call@V_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     _CActivationErrorPopup::DoCommand_::_1_::dtor$4
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::lambda_call<_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_>::~lambda_call<_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return CloseClipboard();
  }
  return result;
}
