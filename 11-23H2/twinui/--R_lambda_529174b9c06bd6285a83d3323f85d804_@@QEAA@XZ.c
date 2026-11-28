/*
 * XREFs of ??R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ @ 0x18039F76C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803A0350 (-Run@-$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180039E80 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180039FB0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18005C508 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180245F34 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039E968 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x18039FBF0 (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_529174b9c06bd6285a83d3323f85d804_::operator()(__int64 a1)
{
  __int64 *v2; // rbx
  _DWORD *v3; // r8
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v4; // rcx
  int v5; // eax
  DWORD v6; // edx
  unsigned int v7; // edi
  int v9[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  _BYTE v11[24]; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (__int64 *)(a1 + 40);
  v3 = *(_DWORD **)(a1 + 88);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v9,
      (struct wil::details::IFailureCallback *)(a1 + 40),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    *(_OWORD *)v9 = 0LL;
    v10 = 0LL;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v11,
      0LL,
      0LL,
      0);
  }
  v5 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
         v4,
         *(HSTRING *)(a1 + 16),
         *(HSTRING *)a1);
  v7 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      v6);
    if ( v12 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v5);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
    return v7;
  }
}
