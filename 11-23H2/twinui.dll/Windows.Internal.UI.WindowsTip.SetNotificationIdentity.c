/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callees:
 *     ??$?0$0EA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EA@G@Z
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        struct Windows::UI::Notifications::IToastNotification *a2,
        HSTRING a3)
{
  __int64 (__fastcall **v3)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int NotificationIdentity; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // r8
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rdi
  HSTRING_HEADER *v16; // rax
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v21[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *this;
  v18 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  NotificationIdentity = v6((Windows::Internal::UI::WindowsTip *)this, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v18);
  v8 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity((HSTRING)a2, sourceString, v10);
    v8 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v11 = v18;
      v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v18 + 64LL);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
      NotificationIdentity = v12(v11, v13[1].Reserved.Reserved1);
      v8 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v21, 0, sizeof(v21));
        NotificationIdentity = StringCchPrintfW(v21, 64LL, L"%i%s");
        v8 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v14 = v18;
          v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v18 + 48LL);
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v21);
          NotificationIdentity = v15(v14, v16[1].Reserved.Reserved1);
          v8 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v8 = 0;
            goto LABEL_13;
          }
          v9 = 1189LL;
        }
        else
        {
          v9 = 1188LL;
        }
      }
      else
      {
        v9 = 1184LL;
      }
    }
    else
    {
      v9 = 1183LL;
    }
  }
  else
  {
    v9 = 1180LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return v8;
}
