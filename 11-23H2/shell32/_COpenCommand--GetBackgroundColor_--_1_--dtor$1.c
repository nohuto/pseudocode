/*
 * XREFs of _COpenCommand::GetBackgroundColor_::_1_::dtor$1 @ 0x1801A993F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COpenCommand::GetBackgroundColor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(a2 + 48));
}
