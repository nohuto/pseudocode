/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802F6BE0
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x18013ACA0 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800B235C (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F96FC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801FA7E8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_eb01145886a701f5d98dc0244c742400_@@@impl@winrt@@YA_N$$QEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x1802F5F38 (--$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpe.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1802F6574 (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x1802F9010 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x1802FA724 (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1802FA924 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465028 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18046628C (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  int OEMDefaultAssocFilePath; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8[2]; // [rsp+20h] [rbp-388h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-380h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-378h] BYREF
  _QWORD v11[40]; // [rsp+40h] [rbp-368h] BYREF
  WCHAR ImageFileName[264]; // [rsp+180h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  LODWORD(v9) = 6;
  *(_QWORD *)v8 = &v9;
  if ( !winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_eb01145886a701f5d98dc0244c742400_>((unsigned int **)v8) )
    return 2147500033LL;
  GetCurrentProcessName(ImageFileName);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"ClearUserAssociationsActivity");
  v11[0] = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v11,
    ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyW(v2, 0LL);
    RegCloseKey(v3);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  v9 = 0LL;
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&v9);
  v5 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)OEMDefaultAssocFilePath);
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
    OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v11);
    return v5;
  }
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  v6 = SHCreateStreamOnDllResourceW(v9, 24LL, L"XML", v10, *(_QWORD *)v8);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 2157LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    goto LABEL_12;
  }
  v6 = ApplyDefaultAssociationsXml(v10[0], 6LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 2158LL;
    goto LABEL_11;
  }
  SHChangeNotify(0x8000000, 0, 0LL, 0LL);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11, 0);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v11);
  return 0LL;
}
