/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Data::Xml::Dom::IXmlDocument *a5,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a6)
{
  HSTRING v8; // r15
  HSTRING v9; // rcx
  HSTRING StringRawBuffer; // rax
  HSTRING v11; // rcx
  const unsigned __int16 *v12; // r13
  unsigned __int16 *v13; // rax
  HSTRING v14; // rcx
  PCWSTR v15; // rax
  HSTRING v16; // rcx
  unsigned __int16 *v17; // rdi
  struct Windows::Data::Xml::Dom::IXmlDocument *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  const unsigned __int16 *v27; // r9
  HSTRING v28; // rdi
  __int64 v29; // rbx
  unsigned int v30; // r15d
  __int64 (__fastcall *v31)(__int64, _QWORD, HSTRING *); // rdi
  int appended; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 *v35; // rbx
  HSTRING_HEADER *v36; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v37; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v38; // r9
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, _QWORD, HSTRING *); // rdi
  int v41; // eax
  __int64 *v42; // rbx
  HSTRING_HEADER *v43; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v44; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v45; // r9
  const unsigned __int16 *v46; // rdi
  const unsigned __int16 *v47; // rbx
  Windows::Internal::UI::WindowsTip *v48; // rax
  int v49; // eax
  __int64 (__fastcall **v50)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rax
  __int64 (__fastcall *v51)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rbx
  int v52; // eax
  unsigned __int16 *v53; // rbx
  __int64 (__fastcall *v54)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v55; // eax
  __int64 v56; // rdx
  const unsigned __int16 *v57; // rax
  const unsigned __int16 *v58; // r9
  HSTRING v60; // [rsp+30h] [rbp-89h] BYREF
  Windows::Internal::UI::WindowsTip *v61; // [rsp+38h] [rbp-81h] BYREF
  HSTRING v62; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v63; // [rsp+48h] [rbp-71h] BYREF
  __int64 v64; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v65; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *v66; // [rsp+60h] [rbp-59h]
  HSTRING v67; // [rsp+68h] [rbp-51h]
  unsigned __int16 *v68; // [rsp+70h] [rbp-49h]
  HSTRING string; // [rsp+78h] [rbp-41h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v70; // [rsp+80h] [rbp-39h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v71; // [rsp+88h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v71 = a5;
  string = a4;
  v8 = a3;
  v9 = *a2;
  v67 = a3;
  v70 = a6;
  StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v9, 0LL);
  v11 = a2[1];
  v12 = (const unsigned __int16 *)StringRawBuffer;
  v60 = StringRawBuffer;
  v13 = (unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
  v14 = a2[2];
  v63 = v13;
  v15 = WindowsGetStringRawBuffer(v14, 0LL);
  v16 = a2[3];
  v17 = (unsigned __int16 *)v15;
  v66 = (unsigned __int16 *)v15;
  v68 = (unsigned __int16 *)WindowsGetStringRawBuffer(v16, 0LL);
  v19 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v18);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v21 = *(_QWORD *)this;
    v64 = 0LL;
    v22 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(v21 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v64);
    v73 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v23 = v22(this, v73, &v64);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 198LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_48;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v64 + 48LL))(v64, &v65);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        199LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_7;
    }
    if ( v65 )
    {
      v29 = v64;
      v30 = 0;
      v62 = 0LL;
      v31 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v64 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
      appended = v31(v29, 0LL, &v62);
      v20 = appended;
      if ( appended < 0 )
      {
        v33 = 203LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v33,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
LABEL_48:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v64);
        return v20;
      }
      v34 = StringCchLengthW(v12, 0x7FFFFFFFLL, (unsigned __int64 *)&v61);
      if ( v34 >= 0 )
      {
        if ( v61 )
        {
          v35 = (__int64 *)v62;
          v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v60);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v36[1].Reserved.Reserved1,
                       v35,
                       v37,
                       v38);
          v20 = appended;
          if ( appended < 0 )
          {
            v33 = 207LL;
            goto LABEL_14;
          }
          v30 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          205LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v34);
      }
      if ( v65 > v30 )
      {
        v39 = v64;
        v40 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v64 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
        appended = v40(v39, v30, &v62);
        v20 = appended;
        if ( appended < 0 )
        {
          v33 = 213LL;
          goto LABEL_14;
        }
        v41 = StringCchLengthW(v63, 0x7FFFFFFFLL, (unsigned __int64 *)&v61);
        if ( v41 >= 0 )
        {
          if ( v61 )
          {
            v42 = (__int64 *)v62;
            v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v63);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                         (Windows::Internal::UI::WindowsTip *)v43[1].Reserved.Reserved1,
                         v42,
                         v44,
                         v45);
            v20 = appended;
            if ( appended < 0 )
            {
              v33 = 217LL;
              goto LABEL_14;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            215LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v41);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
      v17 = v66;
      v8 = v67;
    }
LABEL_7:
    v26 = StringCchLengthW(v17, 260LL, (unsigned __int64 *)&v61);
    if ( v26 >= 0 )
    {
      if ( v61 )
      {
        v23 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
                this,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)v17,
                v68,
                v27);
        v20 = v23;
        if ( v23 < 0 )
        {
          v24 = 224LL;
          goto LABEL_33;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v26);
    }
    v28 = string;
    v23 = Windows::Internal::UI::WindowsTip::SetToastActions(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this,
            v71,
            v70,
            (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a2,
            v8,
            string);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 227LL;
      goto LABEL_33;
    }
    if ( *((_DWORD *)a2 + 10) <= 1u )
    {
      WindowsDeleteString(0LL);
      v60 = 0LL;
      v46 = WindowsGetStringRawBuffer(v28, 0LL);
      v47 = WindowsGetStringRawBuffer(a2[4], 0LL);
      v48 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v8, 0LL);
      v49 = Windows::Internal::UI::WindowsTip::CreateActionString(v48, v47, v46, &v60);
      v20 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          233LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v49);
LABEL_37:
        WindowsDeleteString(v60);
        v60 = 0LL;
        goto LABEL_48;
      }
      v50 = *(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **))this;
      v63 = 0LL;
      v51 = *v50;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
      v52 = v51(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v63);
      v20 = v52;
      if ( v52 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          237LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v52);
LABEL_40:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
        goto LABEL_37;
      }
      v53 = v63;
      v61 = 0LL;
      v54 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v63 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
      v73 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
      v55 = v54(v53, v73, &v61);
      v20 = v55;
      if ( v55 < 0 )
      {
        v56 = 239LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v56,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v55);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
        goto LABEL_40;
      }
      v57 = WindowsGetStringRawBuffer(v60, 0LL);
      v55 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
              (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v61,
              L"launch",
              v57,
              v58);
      v20 = v55;
      if ( v55 < 0 )
      {
        v56 = 240LL;
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
      WindowsDeleteString(v60);
    }
    v20 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    195LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
