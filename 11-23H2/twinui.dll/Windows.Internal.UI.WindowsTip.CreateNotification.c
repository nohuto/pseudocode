/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff8acd6___
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
        struct Windows::Data::Xml::Dom::IXmlDocument *a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        unsigned __int8 a18,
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
  __int64 v45; // r14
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
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v61; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v62; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v63; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v64; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v66; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING v67; // [rsp+D8h] [rbp-48h]
  HSTRING StringRawBuffer; // [rsp+E0h] [rbp-40h] BYREF
  HSTRING v69; // [rsp+E8h] [rbp-38h]
  HSTRING v70; // [rsp+F0h] [rbp-30h]
  HSTRING v71; // [rsp+F8h] [rbp-28h]
  HSTRING v72; // [rsp+100h] [rbp-20h]
  HSTRING v73; // [rsp+108h] [rbp-18h]
  HSTRING v74; // [rsp+110h] [rbp-10h]
  HSTRING v75; // [rsp+118h] [rbp-8h]
  struct tagRECT *v76; // [rsp+120h] [rbp+0h]
  int *v77; // [rsp+128h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v78; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotification *v79; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip **v80; // [rsp+140h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+28h] BYREF
  __int64 v82; // [rsp+160h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+98h]

  v21 = (HSTRING)*((_QWORD *)this + 1);
  v67 = a5;
  v78 = a6;
  v76 = a8;
  StringRawBuffer = (HSTRING)a9;
  v75 = a10;
  v72 = (HSTRING)a13;
  v71 = a14;
  v70 = a15;
  v69 = a16;
  v80 = a19;
  v74 = a4;
  v73 = a3;
  v79 = a2;
  v77 = (int *)a7;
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
  {
    v23 = v22;
  }
  v66 = 0LL;
  v24 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v67 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
  updated = v24(v67, v23, &v66);
  v26 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v66,
                (HSTRING *)this,
                (HSTRING)a2,
                v73,
                a11,
                a12);
    v26 = updated;
    if ( updated < 0 )
    {
      v27 = 1231LL;
      goto LABEL_10;
    }
    WindowsDeleteString(0LL);
    v28 = (HSTRING)*((_QWORD *)a11 + 1);
    v63 = 0LL;
    v29 = UriEscapeString(v28, &v63);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1234LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
    }
    WindowsDeleteString(0LL);
    v30 = (HSTRING)*((_QWORD *)a12 + 1);
    v62 = 0LL;
    v31 = UriEscapeString(v30, &v62);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1237LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    }
    WindowsDeleteString(0LL);
    v61 = 0LL;
    v32 = UriEscapeString(StringRawBuffer, &v61);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1240LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v33 = UriEscapeString((HSTRING)a2, &string);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1243LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(v61);
      v61 = 0LL;
      WindowsDeleteString(v62);
      v62 = 0LL;
      WindowsDeleteString(v63);
      v63 = 0LL;
      v26 = v34;
      goto LABEL_35;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v74, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const WCHAR **)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v35 = (HSTRING)WindowsGetStringRawBuffer(v69, 0LL);
    v36 = v70;
    v69 = v35;
    if ( WindowsIsStringEmpty(v70) )
    {
      v37 = WindowsGetStringRawBuffer(v36, 0LL);
    }
    else
    {
      v37 = L"transparent";
    }
    v67 = (HSTRING)v37;
    v71 = (HSTRING)WindowsGetStringRawBuffer(v71, 0LL);
    v38 = (HSTRING)WindowsGetStringRawBuffer(v72, 0LL);
    v39 = *(HSTRING *)a12;
    v72 = v38;
    v40 = (HSTRING)WindowsGetStringRawBuffer(v39, 0LL);
    v41 = *(HSTRING *)a11;
    v70 = v40;
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v41, 0LL);
    v42 = WindowsGetStringRawBuffer(v75, 0LL);
    v43 = WindowsGetStringRawBuffer(v61, 0LL);
    v44 = *((_DWORD *)this + 10);
    v45 = (__int64)v43;
    v46 = WindowsGetStringRawBuffer(v62, 0LL);
    v47 = WindowsGetStringRawBuffer(v63, 0LL);
    v48 = WindowsGetStringRawBuffer(v73, 0LL);
    v49 = WindowsGetStringRawBuffer(string, 0LL);
    v50 = WindowsGetStringRawBuffer(v74, 0LL);
    v51 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v66,
            (__int64)v50,
            (__int64)v49,
            (__int64)v48,
            (__int64)v47,
            (__int64)v46,
            v44,
            (__int64)v78,
            v77,
            &v76->left,
            v45,
            (__int64)v42,
            (__int64)StringRawBuffer,
            (__int64)v70,
            (__int64)v72,
            (__int64)v71,
            (__int64)v67,
            (__int64)v69,
            (unsigned __int8)a17,
            a18);
    v26 = v51;
    if ( v51 >= 0 )
    {
      v65 = 0LL;
      v82 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v52 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v82,
              &v65);
      v26 = v52;
      if ( v52 >= 0 )
      {
        v53 = v65;
        v64 = 0LL;
        v54 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v65 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
        v55 = v54(v53, v66, &v64);
        v26 = v55;
        if ( v55 >= 0 )
        {
          v55 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v64,
                  v79,
                  v56);
          v26 = v55;
          if ( v55 >= 0 )
          {
            v58 = v64;
            v64 = 0LL;
            *v80 = v58;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(v61);
            v61 = 0LL;
            WindowsDeleteString(v62);
            v62 = 0LL;
            WindowsDeleteString(v63);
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
          v57,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v55);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1268LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v52);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1265LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v51);
    }
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    WindowsDeleteString(v62);
    v62 = 0LL;
    WindowsDeleteString(v63);
LABEL_34:
    v63 = 0LL;
    goto LABEL_35;
  }
  v27 = 1228LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_35:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v66);
  return v26;
}
