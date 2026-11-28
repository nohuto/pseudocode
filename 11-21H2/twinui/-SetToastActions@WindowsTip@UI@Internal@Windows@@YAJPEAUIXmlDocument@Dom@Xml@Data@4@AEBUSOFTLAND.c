/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803B4F6C
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B7668 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE784 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803AED10 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        HSTRING a5,
        HSTRING a6)
{
  __int64 (__fastcall *v10)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 (__fastcall **v16)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v17)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v18; // eax
  int v19; // eax
  void *v20; // rax
  HSTRING v21; // r13
  __int64 v22; // rax
  HSTRING *p_hstringHeader; // r14
  __int64 (__fastcall **v24)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v25)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v26; // eax
  HSTRING *v27; // rbx
  HSTRING v28; // rax
  __int64 (__fastcall *v29)(HSTRING *, __int64, GUID *); // rsi
  GUID *v30; // rdi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v32; // rbx
  Windows::Internal::UI::WindowsTip *v33; // rax
  int v34; // eax
  HSTRING *v35; // rbx
  HSTRING v36; // rdi
  HSTRING v37; // rax
  __int64 (__fastcall *v38)(HSTRING *, __int64, HSTRING); // rsi
  HSTRING *v39; // rbx
  HSTRING v40; // rax
  __int64 (__fastcall *v41)(HSTRING *, GUID *, __int64); // rsi
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, HSTRING, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int64, __int64 *); // rdi
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rdx
  HSTRING *v53; // [rsp+20h] [rbp-A9h] BYREF
  HSTRING v54; // [rsp+28h] [rbp-A1h] BYREF
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  __int64 v56; // [rsp+38h] [rbp-91h] BYREF
  __int64 v57; // [rsp+40h] [rbp-89h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-81h] BYREF
  __int64 v59; // [rsp+50h] [rbp-79h] BYREF
  __int64 v60; // [rsp+58h] [rbp-71h] BYREF
  __int64 v61; // [rsp+60h] [rbp-69h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-61h] BYREF
  GUID *v63; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER v64; // [rsp+88h] [rbp-41h] BYREF
  GUID *v65; // [rsp+A0h] [rbp-29h]
  HSTRING_HEADER v66; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v60 = 0LL;
  string = a6;
  v10 = **this;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
  v11 = v10((Windows::Internal::UI::WindowsTip *)this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v60);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_36;
  }
  v13 = v60;
  v59 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v60 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v59);
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
  v15 = v14(v13, v63, &v59);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_35;
  }
  v16 = *this;
  v58 = 0LL;
  v17 = v16[9];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v58);
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
  v18 = v17((Windows::Internal::UI::WindowsTip *)this, v63, (__int64 *)&v58);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_34;
  }
  v57 = 0LL;
  v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v58, &v57);
  v12 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_33;
  }
  v20 = (void *)*((_QWORD *)a4 + 4);
  v21 = string;
  hstringHeader.Reserved.Reserved1 = v20;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = *((_QWORD *)a2 + 1);
  v22 = *((_QWORD *)a3 + 1);
  p_hstringHeader = (HSTRING *)&hstringHeader;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v22;
  do
  {
    v24 = *this;
    v53 = 0LL;
    v25 = v24[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    v65 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"action", 7u, 6u);
    v26 = v25((Windows::Internal::UI::WindowsTip *)this, v65, (__int64 *)&v53);
    v12 = v26;
    if ( v26 < 0 )
    {
      v51 = 129LL;
      goto LABEL_31;
    }
    v27 = v53;
    v28 = *v53;
    v65 = 0LL;
    v29 = (__int64 (__fastcall *)(HSTRING *, __int64, GUID *))*((_QWORD *)v28 + 8);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"foreground", 0xBu, 0xAu);
    v30 = v65;
    v67 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v66, L"activationType", 0xFu, 0xEu);
    v26 = v29(v27, v67, v30);
    v12 = v26;
    if ( v26 < 0 )
    {
      v51 = 130LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v51,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_32;
    }
    WindowsDeleteString(0LL);
    v54 = 0LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v21, 0LL);
    v32 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*p_hstringHeader, 0LL);
    v33 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(a5, 0LL);
    v34 = Windows::Internal::UI::WindowsTip::CreateActionString(v33, v32, StringRawBuffer, &v54);
    v12 = v34;
    if ( v34 < 0 )
    {
      v50 = 132LL;
      goto LABEL_27;
    }
    v35 = v53;
    v36 = v54;
    v37 = *v53;
    v67 = 0LL;
    v38 = (__int64 (__fastcall *)(HSTRING *, __int64, HSTRING))*((_QWORD *)v37 + 8);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v66, L"arguments", 0xAu, 9u);
    v34 = v38(v35, v67, v36);
    v12 = v34;
    if ( v34 < 0 )
    {
      v50 = 133LL;
      goto LABEL_27;
    }
    v39 = v53;
    v40 = *v53;
    v67 = 0LL;
    v41 = (__int64 (__fastcall *)(HSTRING *, GUID *, __int64))*((_QWORD *)v40 + 8);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v66, &pszDefault, 1u, 0);
    v42 = v67;
    v65 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"content", 8u, 7u);
    v34 = v41(v39, v65, v42);
    v12 = v34;
    if ( v34 < 0 )
    {
      v50 = 134LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v50,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v34);
      goto LABEL_28;
    }
    string = 0LL;
    v43 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v53,
            (__int64 *)&string);
    v12 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v43);
      goto LABEL_23;
    }
    v44 = v57;
    v56 = 0LL;
    v45 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v57 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
    v46 = v45(v44, string, &v56);
    v12 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v46);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
LABEL_28:
      WindowsDeleteString(v54);
      v54 = 0LL;
LABEL_32:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
    WindowsDeleteString(v54);
    v54 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    ++p_hstringHeader;
  }
  while ( p_hstringHeader != (HSTRING *)&v63 );
  v47 = v59;
  v61 = 0LL;
  v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v59 + 176LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
  v49 = v48(v47, v57, &v61);
  v12 = v49;
  if ( v49 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v49);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
LABEL_33:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v57);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v58);
LABEL_35:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v59);
LABEL_36:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
  return v12;
}
