/*
 * XREFs of ??$as@UCompositor@Composition@UI@Windows@winrt@@@?$com_ptr@UICompositor@Composition@UI@Windows@@@winrt@@QEBA?A_PXZ
 * Callers:
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 * Callees:
 *     ??$as@UCompositor@Composition@UI@Windows@winrt@@UICompositor@234@$0A@@impl@winrt@@YA?AUCompositor@Composition@UI@Windows@1@PEAUICompositor@345@@Z
 */

_QWORD *__fastcall winrt::com_ptr<Windows::UI::Composition::ICompositor>::as<winrt::Windows::UI::Composition::Compositor>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  winrt::impl::as<winrt::Windows::UI::Composition::Compositor,Windows::UI::Composition::ICompositor,0>(a2, *a1);
  return a2;
}
