/*
 * XREFs of ??$call_and_wait_for_completion@UITargetedContentAction@TargetedContent@Services@Windows@@PEAPEAUIAsyncAction@Foundation@4@$$Z$$V@wil@@YA?A_PPEAUITargetedContentAction@TargetedContent@Services@Windows@@P81234@EAAJPEAPEAUIAsyncAction@Foundation@4@@Z@Z @ 0x180508BCC
 * Callers:
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator() @ 0x180121340 (_lambda_64f38fb71d7311f22065a74329b84cd1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9ITargetedContentAction@TargetedContent@Services@Windows@@$BDA@AA @ 0x18017B7E0 (--_9ITargetedContentAction@TargetedContent@Services@Windows@@$BDA@AA.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180508A50 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___call_and_wait_for_completion_UITargetedContentAction_TargetedContent_Services_Windows__PEAPEAUIAsyncAction_Foundation_4___Z__V_wil__YA_A_PPEAUITargetedContentAction_TargetedContent_Services_Windows__P81234_EAAJPEAPEAUIAsyncAction_Foundation_4__Z_Z(
        __int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  v2 =  Windows::Services::TargetedContent::ITargetedContentAction::`vcall'{48,{flat}}(a1);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x687,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v2,
      (int)v5);
  v3 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v5);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x667,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v3,
      (int)v5);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
}
