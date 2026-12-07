/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___::NotifyFailure
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___::NotifyFailure(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const char *a4)
{
  LOBYTE(a4) = 1;
  DesktopIconLayoutDataModel::OnFailure(
    *(DesktopIconLayoutDataModel **)(a1 + 8),
    a2,
    (const struct wil::FailureInfo *)a2,
    a4);
  return 0;
}
