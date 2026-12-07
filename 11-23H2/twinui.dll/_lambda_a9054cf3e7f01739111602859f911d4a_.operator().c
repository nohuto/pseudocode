/*
 * XREFs of _lambda_a9054cf3e7f01739111602859f911d4a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9054cf3e7f01739111602859f911d4a___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___
 */

__int64 __fastcall lambda_a9054cf3e7f01739111602859f911d4a_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  UINT v6; // eax
  const char *v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81_(
         *(_QWORD *)(a1 + 8) + 8LL,
         *(_QWORD *)(*(_QWORD *)a1 + 8LL));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((HSTRING *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1115LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
    }
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v6 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v6) != 0) )
    {
      v8 = PostImmersiveShellMessage(v6, (void *)*(unsigned int *)(a1 + 16));
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1115LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v8);
      }
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x45B,
               (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1115LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
