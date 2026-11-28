/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::NotifyFailure @ 0x1806BA390
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1806BA400 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::NotifyFailure(
        __int64 a1,
        const unsigned __int16 *a2)
{
  DesktopIconLayoutDataModel::OnFailure(
    *(DesktopIconLayoutDataModel **)(a1 + 8),
    a2,
    (const struct wil::FailureInfo *)a2,
    0);
  return 0;
}
