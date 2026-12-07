/*
 * XREFs of wil::details::functor_wrapper_void__lambda_6c8cd7b2a30f0944c4ce93b0334e31b2__&_::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_6c8cd7b2a30f0944c4ce93b0334e31b2____::Run(__int64 a1)
{
  _BYTE **v1; // rdx
  BOOL v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE ***)(a1 + 8);
  v3 = *v1[1] == 0;
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
    (_QWORD *)*v1 + 110,
    (unsigned int *)&v3);
  return 0LL;
}
