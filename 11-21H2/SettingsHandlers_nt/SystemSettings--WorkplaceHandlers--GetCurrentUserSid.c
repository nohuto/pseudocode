/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x180166A84
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180164AD0 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18002F06C (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x180166CA0 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180168420 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  void **v2; // rax
  int CurrentUserToken; // eax
  unsigned int v4; // ebx
  HLOCAL v5; // rcx
  int UserSidFromToken; // eax
  HLOCAL v8; // rdi
  DWORD LastError; // ebx
  HLOCAL v10; // rbx
  signed int v11; // eax
  unsigned int v12; // edi
  HLOCAL v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  HLOCAL hMem; // [rsp+48h] [rbp+28h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp+30h] BYREF
  HLOCAL Sid; // [rsp+58h] [rbp+38h]

  hMem = 0LL;
  hObject = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v2);
  v4 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v5 = hMem;
    if ( !hMem )
      return v4;
    goto LABEL_5;
  }
  Sid = 0LL;
  UserSidFromToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(hObject);
  v4 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( hMem )
      LocalFree(hMem);
    v5 = Sid;
    if ( !Sid )
      return v4;
LABEL_5:
    LocalFree(v5);
    return v4;
  }
  v8 = hMem;
  if ( hMem )
  {
    LastError = GetLastError();
    LocalFree(v8);
    SetLastError(LastError);
  }
  v10 = Sid;
  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)&hMem) )
  {
    v13 = hMem;
    hMem = 0LL;
    *a1 = v13;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
      if ( hMem )
        LocalFree(hMem);
    }
    if ( v10 )
      LocalFree(v10);
    return 0LL;
  }
  else
  {
    v11 = GetLastError();
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( hMem )
      LocalFree(hMem);
    if ( v10 )
      LocalFree(v10);
    return v12;
  }
}
