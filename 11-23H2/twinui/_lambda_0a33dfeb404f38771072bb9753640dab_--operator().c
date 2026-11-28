/*
 * XREFs of _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B62D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::Run @ 0x1803B7D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___--Run.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180039E80 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180039FB0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18005C508 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180245F34 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B2114 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     wil::details::ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___::_ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___ @ 0x1803B5EDC (wil--details--ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___--_ScopeExitFn__lambda_a33c.c)
 *     wil::details::ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___::_ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___ @ 0x1803B5F38 (wil--details--ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___--_ScopeExitFn__lambda_df05.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BA078 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BA8F8 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BB868 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0a33dfeb404f38771072bb9753640dab_::operator()(__int64 a1)
{
  __int64 *v2; // rsi
  _DWORD *v3; // r8
  int v4; // eax
  unsigned int v5; // edi
  LSTATUS DWORD; // eax
  DWORD v8; // edx
  DWORD v9; // eax
  const char *v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-29h] BYREF
  char v14; // [rsp+30h] [rbp-21h]
  _QWORD v15[2]; // [rsp+38h] [rbp-19h] BYREF
  char v16; // [rsp+48h] [rbp-9h]
  _OWORD v17[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v18[24]; // [rsp+78h] [rbp+27h] BYREF
  int v19; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v2 = (__int64 *)(a1 + 8);
  v3 = *(_DWORD **)(a1 + 56);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v17,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v17, 0, sizeof(v17));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v18,
      0LL,
      0LL,
      0);
  }
  v15[0] = a1;
  v15[1] = v2;
  v16 = 1;
  v13 = *(_QWORD *)(a1 + 328);
  v14 = 1;
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      AcquireSRWLockExclusive(&stru_180555358);
      if ( dword_180549E1C == -1 )
      {
        DWORD = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  (const WCHAR *)L"BubbleTimeInMilliseconds",
                  &dword_180549E1C);
        v8 = dword_180549E1C;
        if ( DWORD < 0 )
          v8 = 300000;
        dword_180549E1C = v8;
      }
      ReleaseSRWLockExclusive(&stru_180555358);
      v9 = WaitForSingleObjectEx(*(HANDLE *)(*(_QWORD *)a1 + 376LL), dword_180549E1C, 0);
      if ( v9 == 258 )
      {
        v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3CA,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v11);
      }
      else if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          2602LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3CA,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v12);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, 0);
    if ( v19 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    return 0LL;
  }
  else
  {
    if ( v4 != -2147319765 && v4 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CA,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v4);
    wil::details::ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___::_ScopeExitFn__lambda_df0556fb7aea733d3e5368a139d36783___((__int64)&v13);
    wil::details::ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___::_ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___((__int64)v15);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v17);
    return v5;
  }
}
