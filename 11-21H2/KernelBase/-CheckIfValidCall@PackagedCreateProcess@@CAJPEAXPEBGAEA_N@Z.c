/*
 * XREFs of ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x18013118C
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x1800106F8 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFamilyNameFromToken @ 0x18001B3F0 (GetPackageFamilyNameFromToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001BC80 (GetApplicationUserModelIdFromToken.c)
 *     OpenProcessToken @ 0x18001C0D0 (OpenProcessToken.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120E38 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180132220 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfValidCall(HANDLE token, wchar_t *String1, bool *a3)
{
  HANDLE v5; // rdi
  int v6; // eax
  signed int LastError; // eax
  int v8; // ebx
  signed int v9; // eax
  LONG PackageFamilyNameFromToken; // eax
  unsigned int ApplicationUserModelIdFromToken; // eax
  void *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  void **v23; // [rsp+40h] [rbp-C0h]
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  WCHAR packageFamilyName[72]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0;
  v26 = 0LL;
  v5 = token;
  if ( token )
    goto LABEL_15;
  TokenHandle = 0LL;
  v25 = 1;
  v23 = &v26;
  v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v6 >= 0 )
    goto LABEL_9;
  BaseSetLastNTError(v6);
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 != -2147023888 )
    goto LABEL_10;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) )
  {
LABEL_9:
    v8 = 0;
  }
  else
  {
    v9 = GetLastError();
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
  }
LABEL_10:
  if ( v25 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v23,
      TokenHandle);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_37;
  }
  v5 = v26;
LABEL_15:
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  v8 = PackageFamilyNameFromToken;
  if ( PackageFamilyNameFromToken == 15700 )
    goto LABEL_36;
  if ( !PackageFamilyNameFromToken )
  {
    if ( _wcsicmp(String1, packageFamilyName) )
    {
      memset_0(applicationUserModelId, 0, 0x104uLL);
      packageFamilyNameLength = 130;
      ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                          v5,
                                          &packageFamilyNameLength,
                                          applicationUserModelId);
      if ( ApplicationUserModelIdFromToken )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x2E3,
               (__int64)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
               (const char *)ApplicationUserModelIdFromToken);
        goto LABEL_37;
      }
      v22 = 0LL;
      v23 = (void **)&v22;
      TokenHandle = 0LL;
      v25 = 1;
      v8 = SRCacheManager_Open(0LL, &TokenHandle);
      if ( v25 )
      {
        v12 = *v23;
        *v23 = TokenHandle;
        if ( v12 )
          SRCacheManager_Close(v12);
      }
      if ( v8 >= 0 )
      {
        v27 = 0LL;
        v15 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                (struct StateRepository::Cache::Manager_NoThrow *)&v22,
                0LL,
                &v27);
        v8 = v15;
        if ( v15 >= 0 )
        {
          *(_OWORD *)v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v16 = StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
                  &v22,
                  v27,
                  applicationUserModelId);
          v8 = v16;
          if ( v16 >= 0 )
          {
            v8 = -2147023728;
            v18 = 747LL;
            v17 = 2147943568LL;
          }
          else
          {
            v17 = (unsigned int)v16;
            v18 = 746LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v17);
          StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v28);
          goto LABEL_32;
        }
        v13 = (unsigned int)v15;
        v14 = 743LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
          (const char *)(unsigned int)v8);
        v13 = (unsigned int)v8;
        v14 = 741LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)v13);
LABEL_32:
      v19 = v22;
      v22 = 0LL;
      if ( v19 )
        SRCacheManager_Close(v19);
      goto LABEL_37;
    }
LABEL_36:
    *a3 = 1;
    v8 = 0;
    goto LABEL_37;
  }
  if ( PackageFamilyNameFromToken > 0 )
    v8 = (unsigned __int16)PackageFamilyNameFromToken | 0x80070000;
LABEL_37:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v26);
  return (unsigned int)v8;
}
