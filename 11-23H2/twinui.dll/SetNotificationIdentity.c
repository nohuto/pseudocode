/*
 * XREFs of ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall SetNotificationIdentity(
        __int64 (__fastcall ***a1)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *),
        unsigned __int8 a2,
        HSTRING a3)
{
  __int64 (__fastcall **v3)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *); // rax
  int v6; // r14d
  __int64 (__fastcall *v7)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *); // rbx
  int NotificationIdentity; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rdi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD); // rdi
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[5]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v19[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v20[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *a1;
  v17 = 0LL;
  v6 = a2;
  v7 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  NotificationIdentity = v7(
                           (struct Windows::UI::Notifications::IToastNotification *)a1,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v17);
  v9 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(v19, 0, sizeof(v19));
    NotificationIdentity = GetNotificationIdentity(a3, v19, v11);
    v9 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v12 = v17;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 64LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, v19);
      NotificationIdentity = v13(v12, v18[0]);
      v9 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v20, 0, sizeof(v20));
        NotificationIdentity = StringCchPrintfW(v20, 64LL, L"%i%s", v6 ^ 1u, v19);
        v9 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v14 = v17;
          v15 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, v20);
          NotificationIdentity = v15(v14, v18[0]);
          v9 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v9 = 0;
            goto LABEL_13;
          }
          v10 = 806LL;
        }
        else
        {
          v10 = 805LL;
        }
      }
      else
      {
        v10 = 801LL;
      }
    }
    else
    {
      v10 = 800LL;
    }
  }
  else
  {
    v10 = 797LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v9;
}
