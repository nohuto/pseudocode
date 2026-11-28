/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B5568
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B7668 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180066400 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801824F0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802ED790 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1803AC86C (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803AEDBC (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B4BD4 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **); // rdi
  int v14; // eax
  Windows::Internal::UI::WindowsTip *v15; // rbx
  __int64 (__fastcall *v16)(Windows::Internal::UI::WindowsTip *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, HSTRING *); // rdi
  int appended; // eax
  unsigned int v21; // r8d
  __int64 v22; // rdx
  __int64 *v23; // rbx
  HSTRING_HEADER *v24; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v25; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 (__fastcall *v31)(_QWORD *, __int64, __int64); // rsi
  __int64 v32; // rdi
  const unsigned __int16 *v33; // r9
  Windows::Internal::UI::WindowsTip *v35; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v36; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  WCHAR sourceString[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v47[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy((wchar_t *)sourceString, L"file:///");
  memset_0(v47, 0, 0x1F6uLL);
  v7 = StringCchCatW((unsigned __int16 *)sourceString, 260LL, (const unsigned __int16 *)a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)this;
    v38 = 0LL;
    v10 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(v9 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
    v11 = v10(this, v43, &v38);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      return v8;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 48LL))(v38, &v40) >= 0 && v40 )
    {
      v12 = v38;
      v35 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v38 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      v14 = v13(v12, 0LL, &v35);
      v8 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v14);
LABEL_28:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
        goto LABEL_31;
      }
      v15 = v35;
      v37 = 0LL;
      v16 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64 *))(*(_QWORD *)v35 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
      v17 = v16(v15, &v37);
      v8 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v17);
LABEL_27:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
        goto LABEL_28;
      }
      v18 = v37;
      v36 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v37 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      v43 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"src", 4u, 3u);
      appended = v19(v18, v43, &v36);
      v8 = appended;
      if ( appended < 0 )
      {
        v22 = 165LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
LABEL_26:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
        goto LABEL_27;
      }
      v23 = (__int64 *)v36;
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, sourceString, v21);
      appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                   (Windows::Internal::UI::WindowsTip *)v24[1].Reserved.Reserved1,
                   v23,
                   v25,
                   v26);
      v8 = appended;
      if ( appended < 0 )
      {
        v22 = 166LL;
        goto LABEL_15;
      }
      v39 = 0LL;
      v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v35,
              (__int64 *)&v39);
      v8 = v27;
      if ( v27 < 0 )
      {
        v28 = 169LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        goto LABEL_26;
      }
      v29 = v39;
      v30 = *v39;
      v43 = 0LL;
      v31 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v30 + 64);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v32 = v43;
      v45 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"placement", 0xAu, 9u);
      v27 = v31(v29, v45, v32);
      v8 = v27;
      if ( v27 < 0 )
      {
        v28 = 170LL;
        goto LABEL_25;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFLL, &v41) >= 0 )
        {
          if ( v41 )
          {
            v27 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                    (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v35,
                    (const WCHAR *)L"alt",
                    a3,
                    v33);
            v8 = v27;
            if ( v27 < 0 )
            {
              v28 = 175LL;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    }
    v8 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
