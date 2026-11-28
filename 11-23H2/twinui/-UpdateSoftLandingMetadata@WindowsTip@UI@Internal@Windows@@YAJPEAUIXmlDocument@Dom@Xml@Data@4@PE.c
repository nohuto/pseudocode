/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803B3634
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803ABBA8 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800D6F60 (_alloca_probe.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D6CFC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B0EE0 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int *a9,
        int *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int8 a19,
        unsigned __int8 a20)
{
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rbx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v29; // eax
  __int64 v30; // rdx
  const unsigned __int16 *v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  int v36; // [rsp+40h] [rbp-120h]
  int v37; // [rsp+48h] [rbp-118h]
  int v38; // [rsp+50h] [rbp-110h]
  int v39; // [rsp+58h] [rbp-108h]
  int v40; // [rsp+60h] [rbp-100h]
  int v41; // [rsp+68h] [rbp-F8h]
  int v42; // [rsp+70h] [rbp-F0h]
  int v43; // [rsp+78h] [rbp-E8h]
  int v44; // [rsp+D0h] [rbp-90h]
  int v45; // [rsp+D8h] [rbp-88h]
  Windows::Internal::UI::WindowsTip *v46; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-78h] BYREF
  HSTRING string; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v50; // [rsp+100h] [rbp-60h]
  __int64 v51; // [rsp+108h] [rbp-58h]
  __int64 v52; // [rsp+110h] [rbp-50h]
  __int64 v53; // [rsp+118h] [rbp-48h]
  __int64 v54; // [rsp+120h] [rbp-40h]
  __int64 v55; // [rsp+128h] [rbp-38h]
  __int64 v56; // [rsp+130h] [rbp-30h]
  __int64 v57; // [rsp+138h] [rbp-28h]
  __int64 v58; // [rsp+140h] [rbp-20h]
  __int64 v59; // [rsp+148h] [rbp-18h]
  __int64 v60; // [rsp+150h] [rbp-10h]
  HSTRING_HEADER hstringHeader; // [rsp+158h] [rbp-8h] BYREF
  __int64 v62; // [rsp+170h] [rbp+10h]
  unsigned __int16 v63[2600]; // [rsp+180h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1628h] [rbp+14C8h]

  v49 = 0LL;
  v57 = a5;
  v56 = a6;
  v60 = a8;
  v59 = a11;
  v58 = a12;
  v55 = a13;
  v54 = a14;
  v53 = a15;
  v52 = a16;
  v51 = a17;
  v50 = a18;
  v24 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
  v25 = v24(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v49);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_19;
  }
  v27 = v49;
  v46 = 0LL;
  v28 = *(__int64 (__fastcall **)(__int64, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v49 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
  v62 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
  v29 = v28(v27, v62, &v46);
  v26 = v29;
  if ( v29 < 0 )
  {
    v30 = 270LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v29);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    goto LABEL_19;
  }
  memset_0(v63, 0, sizeof(v63));
  v45 = a20;
  v44 = a19;
  v43 = a10[3];
  v42 = a10[2];
  v41 = a10[1];
  v40 = *a10;
  v39 = a9[3];
  v38 = a9[2];
  v37 = a9[1];
  v36 = *a9;
  v29 = StringCchPrintfW(
          v63,
          2600LL,
          L"<softLanding campaignId=\"%s\" contentId=\"%s\" itemPath=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,"
           "%d\" weight=\"%d,%d,%d,%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%"
           "s\" label2=\"%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\" imageMargin=\"%s\" isUserInteractionRequire"
           "dForDismissal=\"%d\" isImageQualifiedForLightTheme=\"%d\"/>",
          a2,
          a3,
          a4,
          a7,
          v60,
          v36,
          v37,
          v38,
          v39,
          v40,
          v41,
          v42,
          v43,
          v59,
          v58,
          v57,
          v56,
          v55,
          v54,
          v53,
          v52,
          v51,
          v50,
          v44,
          v45);
  v26 = v29;
  if ( v29 < 0 )
  {
    v30 = 278LL;
    goto LABEL_5;
  }
  v29 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
          (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v46,
          (const WCHAR *)L"hint-softlanding",
          (const WCHAR *)v63,
          v31);
  v26 = v29;
  if ( v29 < 0 )
  {
    v30 = 280LL;
    goto LABEL_5;
  }
  string = 0LL;
  v47 = 0LL;
  v32 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v46,
          &v47);
  v26 = v32;
  if ( v32 < 0 )
  {
    v33 = 284LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    goto LABEL_6;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v47 + 48LL))(v47, &string);
  v26 = v32;
  if ( v32 < 0 )
  {
    v33 = 285LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
  v26 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
  return v26;
}
