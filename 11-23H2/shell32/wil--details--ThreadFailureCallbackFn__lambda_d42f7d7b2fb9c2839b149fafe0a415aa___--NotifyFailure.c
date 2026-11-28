/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure @ 0x1806B9980
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800CFAAC (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1806B99C0 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  const unsigned __int16 *v4; // rdx

  SimpleList<DesktopData>::Clear(*(_QWORD *)(a1 + 8) + 56LL, (unsigned int)a2);
  DesktopIconLayoutDataModel::OnFailure(*(DesktopIconLayoutDataModel **)(a1 + 8), v4, a2, 0);
  return 0;
}
