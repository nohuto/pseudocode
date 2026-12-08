/*
 * XREFs of ?SetDefaultApplication@Actions@CreativeFramework@@YAXPEB_W0W4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z
 * Callers:
 *     ?Invoke@SetDefaultApplicationService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@_W@Z
 *     ??$GetActivationFactory@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::Actions::SetDefaultApplication(const WCHAR *a1, const WCHAR *a2, unsigned int a3)
{
  unsigned __int32 v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, PVOID); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  UINT32 applicationUserModelIdLength; // [rsp+20h] [rbp-168h] BYREF
  __int64 v13; // [rsp+28h] [rbp-160h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-158h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+50h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  memset_0(applicationUserModelId, 0, 0x104uLL);
  applicationUserModelIdLength = 130;
  v6 = FormatApplicationUserModelId(a1, a2, &applicationUserModelIdLength, applicationUserModelId);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      45LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\defaultapplicationhelpers.cpp",
      (const char *)v6,
      applicationUserModelIdLength);
  }
  wil::GetActivationFactory<Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics>((const WCHAR *)&v13);
  v7 = v13;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)v13 + 48LL);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, applicationUserModelId);
  v10 = v8(v7, a3, v9[1].Reserved.Reserved1);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      48LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\defaultapplicationhelpers.cpp",
      (const char *)(unsigned int)v10,
      applicationUserModelIdLength);
  }
  return wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v13);
}
