/*
 * XREFs of WINRT_IMPL_SetEvent @ 0x1800F0CDE
 * Callers:
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1800E24F0 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@-1---$wai.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@_N@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x180144F80 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@Ushared_type@-.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x180273EA0 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@U.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
