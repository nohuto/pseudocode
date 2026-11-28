/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803ABBA8
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff8acd6___ @ 0x1803A95EC (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E18C0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803A9D5C (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803B0FE8 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803B3634 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B39FC (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B50CC (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        Windows::Internal::UI::WindowsTip *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a6,
        HWND a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        HSTRING a10,
        HSTRING a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        bool a18,
        Windows::Internal::UI::WindowsTip **a19)
{
  HSTRING v21; // rcx
  int v22; // ebx
  unsigned int v23; // edi
  __int64 (__fastcall *v24)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  HSTRING v28; // rcx
  int v29; // eax
  HSTRING v30; // rcx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // edi
  HSTRING v35; // rax
  HSTRING v36; // rbx
  PCWSTR v37; // rax
  HSTRING v38; // rax
  HSTRING v39; // rcx
  HSTRING v40; // rax
  HSTRING v41; // rcx
  PCWSTR v42; // r12
  PCWSTR v43; // rax
  int v44; // r13d
  PCWSTR v45; // r14
  PCWSTR v46; // r15
  PCWSTR v47; // rsi
  PCWSTR v48; // rdi
  PCWSTR v49; // rbx
  PCWSTR v50; // rax
  int v51; // eax
  int v52; // eax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v55; // eax
  HSTRING v56; // r8
  __int64 v57; // rdx
  Windows::Internal::UI::WindowsTip *v58; // rax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v60; // [rsp+30h] [rbp-F0h]
  char v61; // [rsp+90h] [rbp-90h]
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v64; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v65; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v66; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v67; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v69; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING v70; // [rsp+D8h] [rbp-48h]
  HSTRING StringRawBuffer; // [rsp+E0h] [rbp-40h] BYREF
  HSTRING v72; // [rsp+E8h] [rbp-38h]
  HSTRING v73; // [rsp+F0h] [rbp-30h]
  HSTRING v74; // [rsp+F8h] [rbp-28h]
  HSTRING v75; // [rsp+100h] [rbp-20h]
  HSTRING v76; // [rsp+108h] [rbp-18h]
  HSTRING v77; // [rsp+110h] [rbp-10h]
  HSTRING v78; // [rsp+118h] [rbp-8h]
  struct tagRECT *v79; // [rsp+120h] [rbp+0h]
  HWND v80; // [rsp+128h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v81; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotification *v82; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip **v83; // [rsp+140h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+28h] BYREF
  __int64 v85; // [rsp+160h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+98h]

  v21 = (HSTRING)*((_QWORD *)this + 1);
  v70 = a5;
  v81 = a6;
  v79 = a8;
  StringRawBuffer = (HSTRING)a9;
  v78 = a10;
  v75 = (HSTRING)a13;
  v74 = a14;
  v73 = a15;
  v72 = a16;
  v83 = a19;
  v77 = a4;
  v76 = a3;
  v82 = a2;
  v80 = a7;
  if ( WindowsIsStringEmpty(v21) )
  {
    v22 = 0;
    v23 = 4;
  }
  else
  {
    v22 = 1;
    v23 = 5;
  }
  if ( !WindowsIsStringEmpty(*((HSTRING *)this + 2)) )
    v23 = v22;
  v69 = 0LL;
  v24 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v70 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  updated = v24(v70, v23, &v69);
  v26 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(v69, this, (HSTRING)a2, v76, a11, a12, v60);
    v26 = updated;
    if ( updated < 0 )
    {
      v27 = 1231LL;
      goto LABEL_10;
    }
    WindowsDeleteString(0LL);
    v28 = (HSTRING)*((_QWORD *)a11 + 1);
    v66 = 0LL;
    v29 = UriEscapeString(v28, &v66);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D2,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
    WindowsDeleteString(0LL);
    v30 = (HSTRING)*((_QWORD *)a12 + 1);
    v65 = 0LL;
    v31 = UriEscapeString(v30, &v65);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D5,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    WindowsDeleteString(0LL);
    v64 = 0LL;
    v32 = UriEscapeString(StringRawBuffer, &v64);
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D8,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
    WindowsDeleteString(0LL);
    string = 0LL;
    v33 = UriEscapeString((HSTRING)a2, &string);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4DB,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(v64);
      v64 = 0LL;
      WindowsDeleteString(v65);
      v65 = 0LL;
      WindowsDeleteString(v66);
      v66 = 0LL;
      v26 = v34;
      goto LABEL_35;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v77, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (__int64 *)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v35 = (HSTRING)WindowsGetStringRawBuffer(v72, 0LL);
    v36 = v73;
    v72 = v35;
    if ( WindowsIsStringEmpty(v73) )
      v37 = WindowsGetStringRawBuffer(v36, 0LL);
    else
      v37 = (PCWSTR)L"transparent";
    v70 = (HSTRING)v37;
    v74 = (HSTRING)WindowsGetStringRawBuffer(v74, 0LL);
    v38 = (HSTRING)WindowsGetStringRawBuffer(v75, 0LL);
    v39 = *(HSTRING *)a12;
    v75 = v38;
    v40 = (HSTRING)WindowsGetStringRawBuffer(v39, 0LL);
    v41 = *(HSTRING *)a11;
    v73 = v40;
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v41, 0LL);
    v42 = WindowsGetStringRawBuffer(v78, 0LL);
    v43 = WindowsGetStringRawBuffer(v64, 0LL);
    v44 = *((_DWORD *)this + 10);
    v45 = v43;
    v46 = WindowsGetStringRawBuffer(v65, 0LL);
    v47 = WindowsGetStringRawBuffer(v66, 0LL);
    v48 = WindowsGetStringRawBuffer(v76, 0LL);
    v49 = WindowsGetStringRawBuffer(string, 0LL);
    v50 = WindowsGetStringRawBuffer(v77, 0LL);
    v61 = (char)a17;
    v51 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v69,
            v50,
            v49,
            v48,
            v47,
            v46,
            v44,
            v81,
            v80,
            v79,
            v45,
            v42,
            StringRawBuffer,
            v73,
            v75,
            v74,
            v70,
            v72,
            v61,
            a18);
    v26 = v51;
    if ( v51 >= 0 )
    {
      v68 = 0LL;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v52 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v85,
              &v68);
      v26 = v52;
      if ( v52 >= 0 )
      {
        v53 = v68;
        v67 = 0LL;
        v54 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v68 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
        v55 = v54(v53, v69, &v67);
        v26 = v55;
        if ( v55 >= 0 )
        {
          v55 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v67, v82, v56);
          v26 = v55;
          if ( v55 >= 0 )
          {
            v58 = v67;
            v67 = 0LL;
            *v83 = v58;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(v64);
            v64 = 0LL;
            WindowsDeleteString(v65);
            v65 = 0LL;
            WindowsDeleteString(v66);
            v26 = 0;
            goto LABEL_34;
          }
          v57 = 1273LL;
        }
        else
        {
          v57 = 1271LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v57,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v55);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F4,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v52);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F1,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v51);
    }
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v64);
    v64 = 0LL;
    WindowsDeleteString(v65);
    v65 = 0LL;
    WindowsDeleteString(v66);
LABEL_34:
    v66 = 0LL;
    goto LABEL_35;
  }
  v27 = 1228LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_35:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  return v26;
}
