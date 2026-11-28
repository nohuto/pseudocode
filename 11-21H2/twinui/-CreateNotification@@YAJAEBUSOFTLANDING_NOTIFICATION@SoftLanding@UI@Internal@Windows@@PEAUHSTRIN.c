/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803BA9B4
 * Callers:
 *     CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___ @ 0x1803B8E40 (CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___.c)
 *     CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___ @ 0x1803B9048 (CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180154010 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ED7EC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803AD224 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B8B34 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1803BBAD8 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x1803BCCFC (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BD02C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HSTRING a7,
        HSTRING a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  BOOL v14; // r14d
  HSTRING v16; // rcx
  unsigned int v17; // edi
  int v18; // ebx
  HSTRING v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **); // rbx
  int updated; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  HSTRING *v25; // r14
  HSTRING v26; // rcx
  int v27; // eax
  HSTRING *v28; // rdi
  HSTRING v29; // rcx
  int v30; // eax
  int v31; // eax
  PCWSTR v32; // rax
  PCWSTR v33; // rbx
  PCWSTR v34; // r12
  PCWSTR v35; // r15
  PCWSTR v36; // r14
  int v37; // r13d
  PCWSTR v38; // rdi
  PCWSTR v39; // rax
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **); // rdi
  int v43; // eax
  __int64 v44; // rdx
  struct Windows::UI::Notifications::IToastNotification *v45; // rax
  struct Windows::UI::Notifications::IToastNotification *v47; // [rsp+80h] [rbp-80h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v48; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR StringRawBuffer; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+98h] [rbp-68h]
  HSTRING string; // [rsp+A0h] [rbp-60h]
  PCWSTR v52; // [rsp+A8h] [rbp-58h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v53; // [rsp+B0h] [rbp-50h]
  struct tagRECT *v54; // [rsp+B8h] [rbp-48h]
  __int64 v55; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v56; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v57; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR v58; // [rsp+D8h] [rbp-28h]
  PCWSTR v59; // [rsp+E0h] [rbp-20h]
  struct tagRECT *v60; // [rsp+E8h] [rbp-18h]
  HWND v61; // [rsp+F0h] [rbp-10h]
  HSTRING v62; // [rsp+F8h] [rbp-8h]
  HSTRING v63; // [rsp+100h] [rbp+0h]
  HSTRING v64; // [rsp+108h] [rbp+8h] BYREF
  struct Windows::UI::Notifications::IToastNotification **v65; // [rsp+110h] [rbp+10h]
  HSTRING v66; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v14 = 1;
  v54 = a5;
  v60 = a6;
  v63 = a8;
  StringRawBuffer = (PCWSTR)a9;
  v52 = (PCWSTR)a10;
  v53 = a1;
  v16 = (HSTRING)*((_QWORD *)a1 + 1);
  v62 = a11;
  v65 = a14;
  v61 = a4;
  string = a2;
  v50 = 1;
  if ( v16 && WindowsGetStringLen(v16) )
  {
    v17 = 1;
    v18 = 5;
  }
  else
  {
    v17 = 0;
    v18 = 4;
  }
  v19 = (HSTRING)*((_QWORD *)v53 + 2);
  if ( !v19 || !WindowsGetStringLen(v19) )
    v17 = v18;
  v20 = *(_QWORD *)a3;
  v48 = 0LL;
  v21 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(v20 + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  updated = v21(a3, v17, &v48);
  v23 = updated;
  if ( updated >= 0 )
  {
    if ( !v61 || !v54 || !v60 )
    {
      LOBYTE(v14) = 0;
      v50 = v14;
    }
    updated = UpdateToastTemplateWithData(v48, v53, string, v14);
    v23 = updated;
    if ( updated < 0 )
    {
      v24 = 844LL;
      goto LABEL_53;
    }
    if ( v14 )
    {
      v25 = (HSTRING *)StringRawBuffer;
      v57 = 0LL;
      v26 = (HSTRING)*((_QWORD *)StringRawBuffer + 1);
      if ( v26 )
      {
        v27 = UriEscapeString(v26, &v57);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x353,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v27);
      }
      v56 = 0LL;
      v28 = (HSTRING *)v52;
      v29 = (HSTRING)*((_QWORD *)v52 + 1);
      if ( v29 )
      {
        v30 = UriEscapeString(v29, &v56);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x359,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v30);
      }
      v31 = UriEscapeString(a7, &v64);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35D,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v31);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (__int64 *)&StringRawBuffer,
        &v54->left,
        &v54->top,
        &v54->right,
        &v54->bottom);
      if ( a13 )
        v32 = WindowsGetStringRawBuffer(a13, 0LL);
      else
        v32 = (PCWSTR)L"transparent";
      v58 = v32;
      v33 = &pszDefault;
      if ( a12 )
        v59 = WindowsGetStringRawBuffer(a12, 0LL);
      else
        v59 = &pszDefault;
      if ( v62 )
        v52 = WindowsGetStringRawBuffer(v62, 0LL);
      else
        v52 = &pszDefault;
      if ( *v28 )
        StringRawBuffer = WindowsGetStringRawBuffer(*v28, 0LL);
      else
        StringRawBuffer = &pszDefault;
      if ( *v25 )
        v34 = WindowsGetStringRawBuffer(*v25, 0LL);
      else
        v34 = &pszDefault;
      if ( v63 )
        v35 = WindowsGetStringRawBuffer(v63, 0LL);
      else
        v35 = &pszDefault;
      if ( v64 )
        v36 = WindowsGetStringRawBuffer(v64, 0LL);
      else
        v36 = &pszDefault;
      v37 = *((_DWORD *)v53 + 10);
      if ( v56 )
        v38 = WindowsGetStringRawBuffer(v56, 0LL);
      else
        v38 = &pszDefault;
      if ( v57 )
        v33 = WindowsGetStringRawBuffer(v57, 0LL);
      v39 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  v48,
                  v39,
                  v33,
                  v38,
                  v37,
                  v61,
                  v54,
                  v60,
                  v36,
                  v35,
                  v34,
                  StringRawBuffer,
                  v52,
                  v59,
                  v58);
      v23 = updated;
      if ( updated < 0 )
      {
        v24 = 877LL;
        goto LABEL_53;
      }
      LOBYTE(v14) = v50;
    }
    v55 = 0LL;
    Windows::Internal::StringReference::StringReference(&v66, L"Windows.UI.Notifications.ToastNotification");
    v40 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            (__int64)v66,
            &v55);
    v23 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x372,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v40);
LABEL_64:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
      goto LABEL_65;
    }
    v41 = v55;
    v47 = 0LL;
    v42 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v55 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    v43 = v42(v41, v48, &v47);
    v23 = v43;
    if ( v43 >= 0 )
    {
      v43 = SetNotificationIdentity(v47, v14, string);
      v23 = v43;
      if ( v43 >= 0 )
      {
        v45 = v47;
        v47 = 0LL;
        v23 = 0;
        *v65 = v45;
        goto LABEL_63;
      }
      v44 = 887LL;
    }
    else
    {
      v44 = 885LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v43);
LABEL_63:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    goto LABEL_64;
  }
  v24 = 840LL;
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_65:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  return v23;
}
