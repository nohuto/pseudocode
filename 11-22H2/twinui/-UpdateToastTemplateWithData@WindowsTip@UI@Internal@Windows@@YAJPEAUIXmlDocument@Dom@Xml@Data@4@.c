/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B3F6C
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803AC118 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803ABE2C (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803ABED8 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B1450 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803B17EC (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B1E10 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803B2240 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1803B3080 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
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
  unsigned int v35; // r8d
  __int64 *v36; // rbx
  HSTRING_HEADER *v37; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v38; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v39; // r9
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, _QWORD, HSTRING *); // rdi
  int v42; // eax
  unsigned int v43; // r8d
  __int64 *v44; // rbx
  HSTRING_HEADER *v45; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v46; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v47; // r9
  const unsigned __int16 *v48; // rdi
  const unsigned __int16 *v49; // rbx
  Windows::Internal::UI::WindowsTip *v50; // rax
  int v51; // eax
  __int64 (__fastcall **v52)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rax
  __int64 (__fastcall *v53)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rbx
  int v54; // eax
  unsigned __int16 *v55; // rbx
  __int64 (__fastcall *v56)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v57; // eax
  __int64 v58; // rdx
  const WCHAR *v59; // rax
  const unsigned __int16 *v60; // r9
  HSTRING v62; // [rsp+30h] [rbp-89h] BYREF
  Windows::Internal::UI::WindowsTip *v63; // [rsp+38h] [rbp-81h] BYREF
  HSTRING v64; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v65; // [rsp+48h] [rbp-71h] BYREF
  __int64 v66; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v67; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *v68; // [rsp+60h] [rbp-59h]
  HSTRING v69; // [rsp+68h] [rbp-51h]
  unsigned __int16 *v70; // [rsp+70h] [rbp-49h]
  HSTRING string; // [rsp+78h] [rbp-41h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v72; // [rsp+80h] [rbp-39h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v73; // [rsp+88h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v73 = a5;
  string = a4;
  v8 = a3;
  v9 = *a2;
  v69 = a3;
  v72 = a6;
  StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v9, 0LL);
  v11 = a2[1];
  v12 = (const unsigned __int16 *)StringRawBuffer;
  v62 = StringRawBuffer;
  v13 = (unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
  v14 = a2[2];
  v65 = v13;
  v15 = WindowsGetStringRawBuffer(v14, 0LL);
  v16 = a2[3];
  v17 = (unsigned __int16 *)v15;
  v68 = (unsigned __int16 *)v15;
  v70 = (unsigned __int16 *)WindowsGetStringRawBuffer(v16, 0LL);
  v19 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v18);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v21 = *(_QWORD *)this;
    v66 = 0LL;
    v22 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(v21 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
    v75 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v23 = v22(this, v75, &v66);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 198LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_48;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v66 + 48LL))(v66, &v67);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC7,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_7;
    }
    if ( v67 )
    {
      v29 = v66;
      v30 = 0;
      v64 = 0LL;
      v31 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v66 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      appended = v31(v29, 0LL, &v64);
      v20 = appended;
      if ( appended < 0 )
      {
        v33 = 203LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
LABEL_48:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
        return v20;
      }
      v34 = StringCchLengthW(v12, 0x7FFFFFFFLL, (unsigned __int64 *)&v63);
      if ( v34 >= 0 )
      {
        if ( v63 )
        {
          v36 = (__int64 *)v64;
          v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v62, v35);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v37[1].Reserved.Reserved1,
                       v36,
                       v38,
                       v39);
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
          (void *)0xCD,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v34);
      }
      if ( v67 > v30 )
      {
        v40 = v66;
        v41 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v66 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
        appended = v41(v40, v30, &v64);
        v20 = appended;
        if ( appended < 0 )
        {
          v33 = 213LL;
          goto LABEL_14;
        }
        v42 = StringCchLengthW(v65, 0x7FFFFFFFLL, (unsigned __int64 *)&v63);
        if ( v42 >= 0 )
        {
          if ( v63 )
          {
            v44 = (__int64 *)v64;
            v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&v65,
                    v43);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                         (Windows::Internal::UI::WindowsTip *)v45[1].Reserved.Reserved1,
                         v44,
                         v46,
                         v47);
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
            (void *)0xD7,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v42);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
      v17 = v68;
      v8 = v69;
    }
LABEL_7:
    v26 = StringCchLengthW(v17, 260LL, (unsigned __int64 *)&v63);
    if ( v26 >= 0 )
    {
      if ( v63 )
      {
        v23 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
                this,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)v17,
                (const WCHAR *)v70,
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
        (void *)0xDE,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v26);
    }
    v28 = string;
    v23 = Windows::Internal::UI::WindowsTip::SetToastActions(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this,
            v73,
            v72,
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
      v62 = 0LL;
      v48 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v28, 0LL);
      v49 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[4], 0LL);
      v50 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v8, 0LL);
      v51 = Windows::Internal::UI::WindowsTip::CreateActionString(v50, v49, v48, &v62);
      v20 = v51;
      if ( v51 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v51);
LABEL_37:
        WindowsDeleteString(v62);
        v62 = 0LL;
        goto LABEL_48;
      }
      v52 = *(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **))this;
      v65 = 0LL;
      v53 = *v52;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
      v54 = v53(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v65);
      v20 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v54);
LABEL_40:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
        goto LABEL_37;
      }
      v55 = v65;
      v63 = 0LL;
      v56 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v65 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
      v75 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
      v57 = v56(v55, v75, &v63);
      v20 = v57;
      if ( v57 < 0 )
      {
        v58 = 239LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v58,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v57);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
        goto LABEL_40;
      }
      v59 = WindowsGetStringRawBuffer(v62, 0LL);
      v57 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
              (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v63,
              L"launch",
              v59,
              v60);
      v20 = v57;
      if ( v57 < 0 )
      {
        v58 = 240LL;
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
      WindowsDeleteString(v62);
    }
    v20 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC3,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
