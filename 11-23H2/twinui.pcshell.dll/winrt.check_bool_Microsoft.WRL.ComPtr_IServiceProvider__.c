/*
 * XREFs of ??$check_bool@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@winrt@@YAXV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?throw_last_error@winrt@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::check_bool<Microsoft::WRL::ComPtr<IServiceProvider>>(winrt *a1)
{
  if ( !*(_QWORD *)a1 )
  {
    winrt::throw_last_error(a1);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)a1);
}
