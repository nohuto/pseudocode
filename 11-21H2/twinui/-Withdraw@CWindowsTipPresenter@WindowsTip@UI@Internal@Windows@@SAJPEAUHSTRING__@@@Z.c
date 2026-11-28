/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803B7E7C
 * Callers:
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B7C30 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0EA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EA@G@Z @ 0x1803AC8D8 (--$-0$0EA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EA@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ACE44 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803B0D3C (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(HSTRING string)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD **); // rdi
  int NotificationIdentity; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // r8
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD *, PVOID, __int64); // rsi
  __int64 v12; // rdi
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  _QWORD *v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h]
  HSTRING_HEADER v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v22; // [rsp+78h] [rbp-90h] BYREF
  WCHAR sourceString[64]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v17 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         v19,
         &v17);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v17;
    v16 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    NotificationIdentity = v5(v4, &v16);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(sourceString, 0, sizeof(sourceString));
      NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                               string,
                               (unsigned __int16 *)sourceString,
                               v8);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        v9 = v16;
        v10 = *v16;
        v21 = 0LL;
        v11 = *(__int64 (__fastcall **)(_QWORD *, PVOID, __int64))(v10 + 56);
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v20,
          L"Windows.SystemToast.WindowsTip",
          0x1Fu,
          0x1Eu);
        v12 = v21;
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, sourceString, v13);
        v3 = v11(v9, v14[1].Reserved.Reserved1, v12);
        if ( v3 >= 0 )
          v3 = 0;
        goto LABEL_10;
      }
      v7 = 1448LL;
    }
    else
    {
      v7 = 1445LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NotificationIdentity);
LABEL_10:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A2,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)v3;
}
