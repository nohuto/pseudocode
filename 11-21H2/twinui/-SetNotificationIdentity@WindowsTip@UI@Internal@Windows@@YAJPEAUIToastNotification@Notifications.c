/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803B4CDC
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803AEFF0 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0EA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EA@G@Z @ 0x1803AC8D8 (--$-0$0EA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EA@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803B0D3C (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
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
  unsigned int v11; // r8d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  unsigned int v15; // r8d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID); // rdi
  HSTRING_HEADER *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v23[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *this;
  v20 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  NotificationIdentity = v6((Windows::Internal::UI::WindowsTip *)this, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v20);
  v8 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                             (HSTRING)a2,
                             (unsigned __int16 *)sourceString,
                             v10);
    v8 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v12 = v20;
      v13 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v20 + 64LL);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v11);
      NotificationIdentity = v13(v12, v14[1].Reserved.Reserved1);
      v8 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v23, 0, sizeof(v23));
        NotificationIdentity = StringCchPrintfW((unsigned __int16 *)v23, 64LL, L"%i%s");
        v8 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v16 = v20;
          v17 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v20 + 48LL);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v23, v15);
          NotificationIdentity = v17(v16, v18[1].Reserved.Reserved1);
          v8 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v8 = 0;
            goto LABEL_13;
          }
          v9 = 1202LL;
        }
        else
        {
          v9 = 1201LL;
        }
      }
      else
      {
        v9 = 1197LL;
      }
    }
    else
    {
      v9 = 1196LL;
    }
  }
  else
  {
    v9 = 1193LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v8;
}
