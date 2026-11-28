/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B18A0
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B39FC (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180058888 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E1864 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1803A9308 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803AB968 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B0EE0 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1803B2B10 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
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
  __int64 v21; // rdx
  __int64 *v22; // rbx
  HSTRING_HEADER *v23; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v24; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v25; // r9
  int v26; // eax
  __int64 v27; // rdx
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD *, __int64, __int64); // rsi
  __int64 v31; // rdi
  const unsigned __int16 *v32; // r9
  Windows::Internal::UI::WindowsTip *v34; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v36; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v37; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  WCHAR sourceString[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v46[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy((wchar_t *)sourceString, L"file:///");
  memset_0(v46, 0, 0x1F6uLL);
  v7 = StringCchCatW((unsigned __int16 *)sourceString, 260LL, (char *)a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)this;
    v38 = 0LL;
    v10 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(v9 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
    v11 = v10(this, v42, &v38);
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
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 48LL))(v38, &v39) >= 0 && v39 )
    {
      v12 = v38;
      v34 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v38 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      v14 = v13(v12, 0LL, &v34);
      v8 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v14);
LABEL_9:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
        goto LABEL_31;
      }
      v15 = v34;
      v35 = 0LL;
      v16 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64 *))(*(_QWORD *)v34 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      v17 = v16(v15, &v35);
      v8 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v17);
LABEL_12:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
        goto LABEL_9;
      }
      v18 = v35;
      v36 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v35 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      v42 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"src", 4u, 3u);
      appended = v19(v18, v42, &v36);
      v8 = appended;
      if ( appended < 0 )
      {
        v21 = 165LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
        goto LABEL_12;
      }
      v22 = (__int64 *)v36;
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, sourceString);
      appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                   (Windows::Internal::UI::WindowsTip *)v23[1].Reserved.Reserved1,
                   v22,
                   v24,
                   v25);
      v8 = appended;
      if ( appended < 0 )
      {
        v21 = 166LL;
        goto LABEL_15;
      }
      v37 = 0LL;
      v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v34,
              (__int64 *)&v37);
      v8 = v26;
      if ( v26 < 0 )
      {
        v27 = 169LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
        goto LABEL_16;
      }
      v28 = v37;
      v29 = *v37;
      v42 = 0LL;
      v30 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v29 + 64);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v31 = v42;
      v44 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v43, L"placement", 0xAu, 9u);
      v26 = v30(v28, v44, v31);
      v8 = v26;
      if ( v26 < 0 )
      {
        v27 = 170LL;
        goto LABEL_21;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFuLL, &v40) >= 0 )
        {
          if ( v40 )
          {
            v26 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                    (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v34,
                    (const WCHAR *)L"alt",
                    a3,
                    v32);
            v8 = v26;
            if ( v26 < 0 )
            {
              v27 = 175LL;
              goto LABEL_21;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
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
