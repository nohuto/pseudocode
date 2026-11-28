/*
 * XREFs of WINRT_IMPL_SetEvent @ 0x18010B162
 * Callers:
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA@AEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1800ED4A0 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@-1---$wai.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1802133A0 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UHostShellExecuteResult@System@Internal@Win.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
