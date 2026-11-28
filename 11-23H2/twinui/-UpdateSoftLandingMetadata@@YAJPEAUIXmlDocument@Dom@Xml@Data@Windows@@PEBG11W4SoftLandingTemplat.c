/*
 * XREFs of ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x1803B94A8
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803B7088 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D6CFC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802E16AC (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803B80F0 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7,
        int *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rbx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  HSTRING *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  int v31; // [rsp+30h] [rbp-110h]
  int v32; // [rsp+38h] [rbp-108h]
  int v33; // [rsp+40h] [rbp-100h]
  int v34; // [rsp+48h] [rbp-F8h]
  int v35; // [rsp+50h] [rbp-F0h]
  int v36; // [rsp+58h] [rbp-E8h]
  int v37; // [rsp+60h] [rbp-E0h]
  int v38; // [rsp+68h] [rbp-D8h]
  struct Windows::Data::Xml::Dom::IXmlNode *v39; // [rsp+C0h] [rbp-80h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-78h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-60h]
  __int64 v44; // [rsp+E8h] [rbp-58h]
  __int64 v45; // [rsp+F0h] [rbp-50h]
  __int64 v46; // [rsp+F8h] [rbp-48h]
  __int64 v47; // [rsp+100h] [rbp-40h]
  __int64 v48; // [rsp+108h] [rbp-38h]
  __int64 v49; // [rsp+110h] [rbp-30h]
  __int64 v50; // [rsp+118h] [rbp-28h]
  HSTRING v51; // [rsp+120h] [rbp-20h] BYREF
  unsigned __int16 v52[1824]; // [rsp+140h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+FD8h] [rbp+E98h]

  v42 = 0LL;
  v50 = a6;
  v49 = a9;
  v48 = a10;
  v47 = a11;
  v46 = a12;
  v45 = a13;
  v44 = a14;
  v43 = a15;
  v19 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  v20 = v19(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v42);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_19;
  }
  v22 = v42;
  v39 = 0LL;
  v23 = *(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v42 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  v24 = Windows::Internal::StringReference::StringReference(&v51, L"toast");
  v25 = v23(v22, *v24, &v39);
  v21 = v25;
  if ( v25 < 0 )
  {
    v26 = 323LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v25);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    goto LABEL_19;
  }
  memset_0(v52, 0, 0xE38uLL);
  v38 = a8[3];
  v37 = a8[2];
  v36 = a8[1];
  v35 = *a8;
  v34 = a7[3];
  v33 = a7[2];
  v32 = a7[1];
  v31 = *a7;
  v25 = StringCchPrintfW(
          v52,
          1820LL,
          L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" ancho"
           "rUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s\" s"
           "ubtitle=\"%s\" imgBgColor=\"%s\"/>",
          a2,
          a5,
          v50,
          v31,
          v32,
          v33,
          v34,
          v35,
          v36,
          v37,
          v38,
          v49,
          v48,
          a3,
          a4,
          v47,
          v46,
          v45,
          v44,
          v43);
  v21 = v25;
  if ( v25 < 0 )
  {
    v26 = 331LL;
    goto LABEL_5;
  }
  v25 = SetNodeAttribute(
          (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *))v39,
          (const WCHAR *)L"hint-softlanding",
          (const WCHAR *)v52);
  v21 = v25;
  if ( v25 < 0 )
  {
    v26 = 333LL;
    goto LABEL_5;
  }
  string = 0LL;
  v40 = 0LL;
  v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v39,
          &v40);
  v21 = v27;
  if ( v27 < 0 )
  {
    v28 = 337LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    goto LABEL_6;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 48LL))(v40, &string);
  v21 = v27;
  if ( v27 < 0 )
  {
    v28 = 338LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  v21 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  return v21;
}
