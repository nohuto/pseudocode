/*
 * XREFs of ?PeekLockScreenRegistryKeys@ContentManagementService@ContentManagement@@UEAAJPEAPEAUHSTRING__@@00PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?PeekLockScreenRegistryKeys@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEAPEAG11PEA_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ContentManagement::ContentManagementService::PeekLockScreenRegistryKeys(
        ContentManagement::ContentManagementService *this,
        HSTRING *a2,
        HSTRING *a3,
        HSTRING *a4,
        unsigned __int8 *a5)
{
  CreativeFramework::LockScreenCreativeConfigHelpers *v8; // rcx
  int v9; // eax
  unsigned int v10; // r14d
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  HSTRING_HEADER *v13; // rax
  unsigned __int16 *v15; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 v19[4]; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v20; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  *(_QWORD *)v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  LOBYTE(v15) = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v17,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v18,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v19,
    0LL);
  v9 = CreativeFramework::LockScreenCreativeConfigHelpers::PeekLockScreenRegistryKeys(
         v8,
         (char **)v19,
         (HKEY *)&v18,
         &v17,
         &v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      v16 = *(const WCHAR **)v19;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16);
      WindowsDuplicateString((HSTRING)v11[1].Reserved.Reserved1, a2);
    }
    if ( a3 )
    {
      v16 = v18;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16);
      WindowsDuplicateString((HSTRING)v12[1].Reserved.Reserved1, a3);
    }
    if ( a4 )
    {
      v16 = v17;
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16);
      WindowsDuplicateString((HSTRING)v13[1].Reserved.Reserved1, a4);
    }
    if ( a5 )
    {
      *a5 = (unsigned __int8)v15;
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      888LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v17);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v18);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v19);
  return v10;
}
