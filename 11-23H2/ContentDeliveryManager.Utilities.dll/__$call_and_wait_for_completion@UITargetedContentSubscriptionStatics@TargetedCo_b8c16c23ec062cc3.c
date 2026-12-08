/*
 * XREFs of ??$call_and_wait_for_completion@UITargetedContentSubscriptionStatics@TargetedContent@Services@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVTargetedContentSubscription@TargetedContent@Services@Windows@@@Foundation@4@$$ZPEAU5@@wil@@YA?A_PPEAUITargetedContentSubscriptionStatics@TargetedContent@Services@Windows@@P81234@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVTargetedContentSubscription@TargetedContent@Services@Windows@@@Foundation@4@@Z$$QEAPEAU5@@Z
 * Callers:
 *     ?ActivateSubscription@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??$wait_for_completion@PEAVTargetedContentSubscription@TargetedContent@Services@Windows@@V?$ComPtr@UITargetedContentSubscription@TargetedContent@Services@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UITargetedContentSubscription@TargetedContent@Services@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVTargetedContentSubscription@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 *     ??_9ITargetedContentSubscriptionStatics@TargetedContent@Services@Windows@@$BDA@AA
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

_QWORD *__fastcall ___call_and_wait_for_completion_UITargetedContentSubscriptionStatics_TargetedContent_Services_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVTargetedContentSubscription_TargetedContent_Services_Windows___Foundation_4___ZPEAU5__wil__YA_A_PPEAUITargetedContentSubscriptionStatics_TargetedContent_Services_Windows__P81234_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVTargetedContentSubscription_TargetedContent_Services_Windows___Foundation_4__Z__QEAPEAU5__Z(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v7; // eax
  int v8; // r8d
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v12);
  v7 =  Windows::Services::TargetedContent::ITargetedContentSubscriptionStatics::`vcall'{48,{flat}}(
         a2,
         *a4,
         (__int64)&v12);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1671LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v7,
      v10);
  }
  wil::wait_for_completion<Windows::Services::TargetedContent::TargetedContentSubscription *,Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentSubscription>>(
    a1,
    v12,
    v8);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v12);
  return a1;
}
