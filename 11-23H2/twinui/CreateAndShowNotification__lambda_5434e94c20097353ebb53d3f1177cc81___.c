/*
 * XREFs of CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___ @ 0x1803B5388
 * Callers:
 *     _lambda_a9054cf3e7f01739111602859f911d4a_::operator() @ 0x1803B64EC (_lambda_a9054cf3e7f01739111602859f911d4a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E1904 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803B7088 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803B93F4 (-SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z.c)
 */

__int64 __fastcall CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81_(
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v10; // rbx
  __int64 (__fastcall *v11)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  struct Windows::UI::Notifications::IToastNotification *v15; // [rsp+70h] [rbp-39h] BYREF
  __int64 v16; // [rsp+78h] [rbp-31h] BYREF
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v17; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+1Fh]

  v17 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v19,
         (__int64 *)&v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v6 = CreateNotification(a1, a2, v17, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &v15);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v9 = SuppressToastPopup(v15);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v10 = v17;
        v16 = 0LL;
        v11 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *))(*(_QWORD *)v17 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)&hstringHeader,
          (const WCHAR *)c_szSoftLandingAppIdentity);
        v12 = v11(v10, hstringHeader.Reserved.Reserved1, &v16);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v16 + 48LL))(
                  v16,
                  v15);
          v5 = v12;
          if ( v12 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
            v5 = 0;
            goto LABEL_15;
          }
          v13 = 371LL;
        }
        else
        {
          v13 = 369LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
      v7 = v5;
      v8 = 366LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 364LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)v7);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x168,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return v5;
}
