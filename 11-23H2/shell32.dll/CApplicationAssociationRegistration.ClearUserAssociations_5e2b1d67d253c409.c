/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ
 * Callees:
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_eb01145886a701f5d98dc0244c742400_@@@impl@winrt@@YA?A_P$$QEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ
 *     ?_DeletePerUserSMCDefaults@@YAJXZ
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?GetCurrentProcessName@@YAJPEAGK@Z
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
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
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-368h] BYREF
  unsigned __int16 v12[264]; // [rsp+180h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  LODWORD(v9) = 6;
  *(_QWORD *)v8 = &v9;
  if ( !winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_eb01145886a701f5d98dc0244c742400_>((unsigned int **)v8) )
  {
    return 2147500033LL;
  }
  GetCurrentProcessName((char *)v12);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"ClearUserAssociationsActivity");
  v11[0] = (volatile signed __int32 *)&OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v11,
    v12);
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
      2260LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)OEMDefaultAssocFilePath);
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
    OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(v11);
    return v5;
  }
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  v6 = SHCreateStreamOnDllResourceW((__int64)v9, 24LL, (__int64)L"XML", (__int64)v10);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 2263LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    goto LABEL_12;
  }
  v6 = ApplyDefaultAssociationsXml(v10[0], 6);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 2264LL;
    goto LABEL_11;
  }
  SHChangeNotify(0x8000000, 0, 0LL, 0LL);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11, 0);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(v11);
  return 0LL;
}
