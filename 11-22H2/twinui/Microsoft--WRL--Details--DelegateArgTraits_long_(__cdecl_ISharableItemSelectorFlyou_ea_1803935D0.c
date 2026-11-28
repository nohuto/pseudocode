/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::Invoke @ 0x1803935D0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___ @ 0x180391C18 (CSafeElementProxy--InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = a2;
  CSafeElementProxy::InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___(v2, &v4);
  return 0LL;
}
