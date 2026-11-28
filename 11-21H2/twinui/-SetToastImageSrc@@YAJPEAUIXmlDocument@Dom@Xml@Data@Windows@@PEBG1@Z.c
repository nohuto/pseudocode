/*
 * XREFs of ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BC624
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BD02C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180066400 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801824F0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x1802ED580 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802ED630 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802ED790 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803BA82C (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BB9D4 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall SetToastImageSrc(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *); // rbx
  HSTRING *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int v14; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v15; // rbx
  __int64 (__fastcall *v16)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  const unsigned __int16 (*v20)[4]; // rdx
  HSTRING *v21; // rax
  int appended; // eax
  __int64 v23; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v24; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD *, __int64, __int64); // rsi
  __int64 v31; // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v33; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v34; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h]
  unsigned __int16 v44[8]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v45; // [rsp+B0h] [rbp-50h]
  _BYTE v46[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v45 = aFile[8];
  *(_OWORD *)v44 = *(_OWORD *)L"file:///";
  memset_0(v46, 0, 0x1F6uLL);
  v6 = StringCchCatW(v44, 260LL, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)a1;
    v36 = 0LL;
    v9 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(v8 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v10 = Windows::Internal::StringReference::StringReference((HSTRING *)&string, L"image");
    v11 = v9(a1, *v10, &v36);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      return v7;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 48LL))(v36, &v38) >= 0 && v38 )
    {
      v12 = v36;
      v33 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v36 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      v14 = v13(v12, 0LL, &v33);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v14);
LABEL_28:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        goto LABEL_31;
      }
      v15 = v33;
      v35 = 0LL;
      v16 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *))(*(_QWORD *)v33 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      v17 = v16(v15, &v35);
      v7 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAE,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v17);
LABEL_27:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
        goto LABEL_28;
      }
      v18 = v35;
      v34 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v35 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      v21 = Windows::Internal::StringReference::StringReference((HSTRING *)&string, v20);
      appended = v19(v18, *v21, &v34);
      v7 = appended;
      if ( appended < 0 )
      {
        v23 = 177LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
LABEL_26:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
        goto LABEL_27;
      }
      v24 = v34;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&string,
        (const WCHAR *)v44);
      appended = CreateAndAppendTextNode((HSTRING)string.Reserved.Reserved1, v24, v25);
      v7 = appended;
      if ( appended < 0 )
      {
        v23 = 178LL;
        goto LABEL_15;
      }
      v37 = 0LL;
      v26 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v33,
              (__int64 *)&v37);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 181LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
        goto LABEL_26;
      }
      v28 = v37;
      v29 = *v37;
      v43 = 0LL;
      v30 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v29 + 64);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v31 = v43;
      v41 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"placement", 0xAu, 9u);
      v26 = v30(v28, v41, v31);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 182LL;
        goto LABEL_25;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFLL, &v39) >= 0 )
        {
          if ( v39 )
          {
            v26 = SetNodeAttribute(
                    (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *))v33,
                    (const WCHAR *)L"alt",
                    a3);
            v7 = v26;
            if ( v26 < 0 )
            {
              v27 = 187LL;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
