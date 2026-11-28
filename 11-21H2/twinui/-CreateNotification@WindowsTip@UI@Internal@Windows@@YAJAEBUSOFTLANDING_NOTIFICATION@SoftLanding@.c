/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803AEFF0
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a347ae1f___ @ 0x1803ACA90 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a34.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ED7EC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803AD224 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803B4CDC (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803B72C0 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B7668 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B8B34 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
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
  __int64 v34; // rdx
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
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v54; // eax
  HSTRING v55; // r8
  __int64 v56; // rdx
  Windows::Internal::UI::WindowsTip *v57; // rax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v59; // [rsp+30h] [rbp-F0h]
  char v60; // [rsp+90h] [rbp-90h]
  Windows::Internal::UI::WindowsTip *v62; // [rsp+A0h] [rbp-80h] BYREF
  Windows::Internal::UI::WindowsTip *v63; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v64; // [rsp+B0h] [rbp-70h]
  HSTRING StringRawBuffer; // [rsp+B8h] [rbp-68h] BYREF
  HSTRING v66; // [rsp+C0h] [rbp-60h] BYREF
  HSTRING v67; // [rsp+C8h] [rbp-58h] BYREF
  HSTRING v68; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING v69; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-40h] BYREF
  HSTRING v71; // [rsp+E8h] [rbp-38h]
  HSTRING v72; // [rsp+F0h] [rbp-30h]
  HSTRING v73; // [rsp+F8h] [rbp-28h]
  HSTRING v74; // [rsp+100h] [rbp-20h]
  HSTRING v75; // [rsp+108h] [rbp-18h]
  HSTRING string; // [rsp+110h] [rbp-10h]
  HSTRING v77; // [rsp+118h] [rbp-8h]
  struct tagRECT *v78; // [rsp+120h] [rbp+0h]
  HWND v79; // [rsp+128h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v80; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotification *v81; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip **v82; // [rsp+140h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+28h] BYREF
  __int64 v84; // [rsp+160h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+98h]

  v21 = (HSTRING)*((_QWORD *)this + 1);
  v64 = a5;
  v80 = a6;
  v78 = a8;
  StringRawBuffer = (HSTRING)a9;
  v77 = a10;
  v74 = (HSTRING)a13;
  v73 = a14;
  v72 = a15;
  v71 = a16;
  v82 = a19;
  string = a4;
  v75 = a3;
  v81 = a2;
  v79 = a7;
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
  v63 = 0LL;
  v24 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v64 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  updated = v24(v64, v23, &v63);
  v26 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(v63, this, (HSTRING)a2, v75, a11, a12, v59);
    v26 = updated;
    if ( updated < 0 )
    {
      v27 = 1244LL;
      goto LABEL_10;
    }
    WindowsDeleteString(0LL);
    v28 = (HSTRING)*((_QWORD *)a11 + 1);
    v69 = 0LL;
    v29 = UriEscapeString(v28, &v69);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4DF,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
    WindowsDeleteString(0LL);
    v30 = (HSTRING)*((_QWORD *)a12 + 1);
    v68 = 0LL;
    v31 = UriEscapeString(v30, &v68);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E2,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    WindowsDeleteString(0LL);
    v67 = 0LL;
    v32 = UriEscapeString(StringRawBuffer, &v67);
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E5,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
    WindowsDeleteString(0LL);
    v66 = 0LL;
    v33 = UriEscapeString((HSTRING)a2, &v66);
    v26 = v33;
    if ( v33 < 0 )
    {
      v34 = 1256LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
LABEL_35:
      WindowsDeleteString(v66);
      v66 = 0LL;
      WindowsDeleteString(v67);
      v67 = 0LL;
      WindowsDeleteString(v68);
      v68 = 0LL;
      WindowsDeleteString(v69);
      v69 = 0LL;
      goto LABEL_36;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (__int64 *)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v35 = (HSTRING)WindowsGetStringRawBuffer(v71, 0LL);
    v36 = v72;
    v71 = v35;
    if ( WindowsIsStringEmpty(v72) )
      v37 = WindowsGetStringRawBuffer(v36, 0LL);
    else
      v37 = (PCWSTR)L"transparent";
    v64 = (HSTRING)v37;
    v73 = (HSTRING)WindowsGetStringRawBuffer(v73, 0LL);
    v38 = (HSTRING)WindowsGetStringRawBuffer(v74, 0LL);
    v39 = *(HSTRING *)a12;
    v74 = v38;
    v40 = (HSTRING)WindowsGetStringRawBuffer(v39, 0LL);
    v41 = *(HSTRING *)a11;
    v72 = v40;
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v41, 0LL);
    v42 = WindowsGetStringRawBuffer(v77, 0LL);
    v43 = WindowsGetStringRawBuffer(v67, 0LL);
    v44 = *((_DWORD *)this + 10);
    v45 = v43;
    v46 = WindowsGetStringRawBuffer(v68, 0LL);
    v47 = WindowsGetStringRawBuffer(v69, 0LL);
    v48 = WindowsGetStringRawBuffer(v75, 0LL);
    v49 = WindowsGetStringRawBuffer(v66, 0LL);
    v50 = WindowsGetStringRawBuffer(string, 0LL);
    v60 = (char)a17;
    v33 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v63,
            v50,
            v49,
            v48,
            v47,
            v46,
            v44,
            v80,
            v79,
            v78,
            v45,
            v42,
            StringRawBuffer,
            v72,
            v74,
            v73,
            v64,
            v71,
            v60,
            a18);
    v26 = v33;
    if ( v33 < 0 )
    {
      v34 = 1278LL;
      goto LABEL_24;
    }
    v70 = 0LL;
    v84 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v51 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v84,
            &v70);
    v26 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x501,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v51);
LABEL_34:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
      goto LABEL_35;
    }
    v52 = v70;
    v62 = 0LL;
    v53 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v70 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
    v54 = v53(v52, v63, &v62);
    v26 = v54;
    if ( v54 >= 0 )
    {
      v54 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v62, v81, v55);
      v26 = v54;
      if ( v54 >= 0 )
      {
        v57 = v62;
        v26 = 0;
        v62 = 0LL;
        *v82 = v57;
        goto LABEL_33;
      }
      v56 = 1286LL;
    }
    else
    {
      v56 = 1284LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v56,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v54);
LABEL_33:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
    goto LABEL_34;
  }
  v27 = 1241LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_36:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  return v26;
}
