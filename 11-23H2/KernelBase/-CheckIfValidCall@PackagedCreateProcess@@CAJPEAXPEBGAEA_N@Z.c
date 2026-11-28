/*
 * XREFs of ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180002064
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800024EC (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003548 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800057E4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfValidCall(HANDLE token, wchar_t *String1, bool *a3)
{
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  signed int LastError; // eax
  unsigned int v8; // ebx
  LONG PackageFamilyNameFromToken; // eax
  unsigned int ApplicationUserModelIdFromToken; // eax
  HANDLE v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  signed int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE *p_hObject; // [rsp+50h] [rbp-B0h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  int v29[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  __int128 v34; // [rsp+B0h] [rbp-50h]
  __int128 v35; // [rsp+C0h] [rbp-40h]
  WCHAR packageFamilyName[72]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0;
  hObject = 0LL;
  v5 = token;
  if ( token )
    goto LABEL_12;
  TokenHandle = 0LL;
  v27 = 1;
  p_hObject = &hObject;
  v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v6 >= 0 )
    goto LABEL_7;
  BaseSetLastNTError((unsigned int)v6);
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 != -2147023888 )
    goto LABEL_8;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) )
  {
LABEL_7:
    v8 = 0;
  }
  else
  {
    v18 = GetLastError();
    v8 = v18;
    if ( v18 > 0 )
      v8 = (unsigned __int16)v18 | 0x80070000;
  }
LABEL_8:
  if ( v27 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_hObject,
      TokenHandle);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v8,
      v21);
    goto LABEL_26;
  }
  v5 = hObject;
LABEL_12:
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  v8 = PackageFamilyNameFromToken;
  if ( PackageFamilyNameFromToken != 15700 )
  {
    if ( PackageFamilyNameFromToken )
    {
      if ( PackageFamilyNameFromToken > 0 )
        v8 = (unsigned __int16)PackageFamilyNameFromToken | 0x80070000;
      goto LABEL_26;
    }
    if ( _wcsicmp(String1, packageFamilyName) )
    {
      memset_0(applicationUserModelId, 0, 0x104uLL);
      packageFamilyNameLength = 130;
      ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                          v5,
                                          &packageFamilyNameLength,
                                          applicationUserModelId);
      if ( !ApplicationUserModelIdFromToken )
      {
        v22 = 0LL;
        p_hObject = (HANDLE *)&v22;
        TokenHandle = 0LL;
        v27 = 1;
        v8 = SRCacheManager_Open(0LL, &TokenHandle);
        if ( v27 )
        {
          v11 = *p_hObject;
          *p_hObject = TokenHandle;
          if ( v11 )
            SRCacheManager_Close();
        }
        if ( (v8 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
            (const char *)v8,
            v21);
          v19 = v8;
          v20 = 741LL;
        }
        else
        {
          v28 = 0LL;
          v12 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v22,
                  0LL,
                  &v28);
          v8 = v12;
          if ( v12 >= 0 )
          {
            *(_OWORD *)v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v13 = StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
                    &v22,
                    v28,
                    applicationUserModelId);
            v8 = v13;
            if ( v13 < 0 )
            {
              v15 = (unsigned int)v13;
              v14 = 746LL;
            }
            else
            {
              v8 = -2147023728;
              v14 = 747LL;
              v15 = 2147943568LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
              (const char *)v15,
              (int)v29);
            StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v29);
            goto LABEL_24;
          }
          v19 = (unsigned int)v12;
          v20 = 743LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)v19,
          v21);
LABEL_24:
        v16 = v22;
        v22 = 0LL;
        if ( v16 )
          SRCacheManager_Close();
        goto LABEL_26;
      }
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E3,
             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
             (const char *)ApplicationUserModelIdFromToken,
             v21);
LABEL_26:
      Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&hObject);
      return v8;
    }
  }
  *a3 = 1;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
