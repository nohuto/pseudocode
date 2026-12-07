/*
 * XREFs of __lambda_3af96972622813cad57e0b9ae8d4dbe0_::operator()_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 */

void __fastcall _lambda_3af96972622813cad57e0b9ae8d4dbe0_::operator()_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 400) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 400) &= ~1u;
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a2 + 40));
  }
}
