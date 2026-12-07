/*
 * XREFs of ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const struct NOTIFICATION_USER_INPUT_DATA *a3,
        int a4)
{
  int v7; // esi
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *v9; // rdi
  DWORD v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  HSTRING v14; // [rsp+30h] [rbp-198h] BYREF
  HSTRING v15[5]; // [rsp+38h] [rbp-190h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v7 = 18;
  if ( StrCmpIW(a2, L"PrimaryButton") )
  {
    if ( StrCmpIW(a2, L"SecondaryButton") )
    {
      return 2147942487LL;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( a3
    && a4 == 2
    && CompareStringOrdinal(*(LPCWCH *)a3, -1, L"creativeId", -1, 1) == 2
    && CompareStringOrdinal(*((LPCWCH *)a3 + 2), -1, L"actionUri", -1, 1) == 2 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a3 + 1);
    v9 = (const unsigned __int16 *)*((_QWORD *)a3 + 3);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"NotificationInvoke");
    v16[0] = (volatile signed __int32 *)&SoftLandingTelemetry::NotificationInvoke::`vftable';
    SoftLandingTelemetry::NotificationInvoke::StartActivity((SoftLandingTelemetry::NotificationInvoke *)v16, v8, 1u);
    if ( v9 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, v9);
      v11 = UriUnescapeString(v15[0], &v14);
      if ( v11 < 0 )
      {
        v12 = 123LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v12,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_14;
      }
      v11 = ProcessCreativeEvent(v7, v14);
      if ( v11 < 0 )
      {
        v12 = 125LL;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v16,
      v10);
    SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(v16);
    return 0LL;
  }
  return 2147942487LL;
}
