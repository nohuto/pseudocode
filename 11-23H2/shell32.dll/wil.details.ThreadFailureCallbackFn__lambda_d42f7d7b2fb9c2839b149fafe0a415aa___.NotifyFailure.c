/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  const unsigned __int16 *v4; // rdx

  SimpleList<DesktopData>::Clear(*(_QWORD *)(a1 + 8) + 56LL);
  DesktopIconLayoutDataModel::OnFailure(*(DesktopIconLayoutDataModel **)(a1 + 8), v4, a2, 0LL);
  return 0;
}
