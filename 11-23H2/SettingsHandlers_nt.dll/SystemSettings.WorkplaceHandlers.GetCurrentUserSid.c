/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  int CurrentUserToken; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  HLOCAL v5; // rbx
  signed int v6; // eax
  HLOCAL v7; // rax
  _BYTE v9[4]; // [rsp+20h] [rbp-10h] BYREF
  DWORD LastError; // [rsp+24h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HLOCAL hMem; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  PSID Sid; // [rsp+68h] [rbp+38h] BYREF

  Sid = 0LL;
  hMem = 0LL;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(&TokenHandle);
  v3 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v4 = 166LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
    goto LABEL_13;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(TokenHandle, &Sid);
  v3 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v4 = 167LL;
    goto LABEL_5;
  }
  v5 = hMem;
  if ( hMem )
  {
    v9[0] = 0;
    LastError = GetLastError();
    LocalFree(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
  }
  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)&hMem) )
  {
    v7 = hMem;
    hMem = 0LL;
    v3 = 0;
    *a1 = v7;
  }
  else
  {
    v6 = GetLastError();
    if ( v6 > 0 )
    {
      v6 = (unsigned __int16)v6 | 0x80070000;
    }
    v3 = v6;
  }
LABEL_13:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
  return v3;
}
