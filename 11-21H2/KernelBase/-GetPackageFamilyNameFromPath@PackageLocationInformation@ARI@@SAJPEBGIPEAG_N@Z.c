/*
 * XREFs of ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     GetPackageFamilyNameFromFilePath @ 0x18012A0E0 (GetPackageFamilyNameFromFilePath.c)
 * Callees:
 *     IsWellKnownSid @ 0x180008270 (IsWellKnownSid.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000FEFC (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015368 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetAce @ 0x18006DEE0 (GetAce.c)
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x180129688 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     ??$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA?AV?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x180129704 (--$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA-AV-$unique_ptr@$$BY0A@PEAGU-$function_deleter@.c)
 *     ?GetConditionalAce@PackageLocationInformation@ARI@@SAJAEBQEAU_ACCESS_ALLOWED_CALLBACK_ACE@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801297F8 (-GetConditionalAce@PackageLocationInformation@ARI@@SAJAEBQEAU_ACCESS_ALLOWED_CALLBACK_ACE@@AEAV-.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180129F4C (-GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(
        WCHAR *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        const char *a4)
{
  DWORD v4; // r14d
  char v5; // r13
  WCHAR *v6; // rbx
  unsigned int LastError; // esi
  char *FileW; // rax
  const char *v9; // r9
  int v10; // eax
  DWORD NamedSecurityInfoW; // edi
  __int64 v12; // r8
  const char *v13; // r9
  DWORD AceCount; // esi
  char ***unique_hlocal; // rax
  char **v16; // r15
  HLOCAL v17; // rcx
  unsigned int v18; // edi
  DWORD v19; // r12d
  const char *v20; // r9
  int ConditionalAce; // eax
  int PackageFamilyNameFromConditionalAce; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  HLOCAL v26; // rcx
  int ParentDirPath; // eax
  HLOCAL v28; // rdi
  __int64 v29; // rdx
  int v30; // eax
  unsigned int v31; // eax
  LPCWSTR pObjectName; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v34; // [rsp+48h] [rbp-38h] BYREF
  PACL ppDacl; // [rsp+50h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-28h] BYREF
  void *v37; // [rsp+60h] [rbp-20h] BYREF
  void **v38; // [rsp+68h] [rbp-18h]
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+70h] [rbp-10h] BYREF
  char v40; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = 0;
  v5 = (char)a4;
  v6 = 0LL;
  pObjectName = 0LL;
  if ( !(_BYTE)a4 )
  {
    FileW = (char *)CreateFileW(a1, 0, 7u, 0LL, 3u, 0x80u, 0LL);
    hMem = FileW;
    if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x6B,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                    v9);
    }
    else
    {
      v10 = wil::GetFinalPathNameByHandleW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)FileW,
              (void **)&pObjectName);
      LastError = v10;
      if ( v10 >= 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hMem);
        v6 = (WCHAR *)pObjectName;
        goto LABEL_8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)(unsigned int)v10);
      v6 = (WCHAR *)pObjectName;
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hMem);
    goto LABEL_58;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hMem,
    (char *)a1,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pObjectName,
    hMem);
  v6 = (WCHAR *)pObjectName;
  if ( !pObjectName )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
LABEL_8:
  ppDacl = 0LL;
  v37 = 0LL;
  v38 = &v37;
  ppSecurityDescriptor = 0LL;
  v40 = 1;
  NamedSecurityInfoW = GetNamedSecurityInfoW(v6, SE_FILE_OBJECT, 4u, 0LL, 0LL, &ppDacl, 0LL, &ppSecurityDescriptor);
  if ( v40 )
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v38,
      ppSecurityDescriptor);
  if ( NamedSecurityInfoW )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x72,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                  (const char *)NamedSecurityInfoW);
    goto LABEL_55;
  }
  if ( !ppDacl )
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)0x80070490LL);
    goto LABEL_55;
  }
  AceCount = ppDacl->AceCount;
  unique_hlocal = (char ***)wil::make_unique_hlocal_nothrow<unsigned short * [0]>(&hMem, ppDacl->AceCount, v12, v13);
  v16 = *unique_hlocal;
  *unique_hlocal = 0LL;
  v17 = hMem;
  hMem = 0LL;
  if ( v17 )
    LocalFree(v17);
  v18 = 0;
  v19 = AceCount;
  if ( !AceCount )
  {
LABEL_51:
    v31 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x98,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
            (const char *)0x490);
    goto LABEL_52;
  }
  do
  {
    pObjectName = 0LL;
    if ( !GetAce(ppDacl, v4, (LPVOID *)&pObjectName) )
    {
      v31 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x7C,
              (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
              v20);
LABEL_52:
      LastError = v31;
      goto LABEL_53;
    }
    if ( *(_BYTE *)pObjectName != 9
      || !IsWellKnownSid((PSID)(pObjectName + 4), WinBuiltinUsersSid)
      || (*((_DWORD *)pObjectName + 1) & 0x1200A0) != 0x1200A0 )
    {
      goto LABEL_27;
    }
    v34 = 0LL;
    ConditionalAce = ARI::PackageLocationInformation::GetConditionalAce((__int64 *)&pObjectName, &v34);
    LastError = ConditionalAce;
    if ( ConditionalAce < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)(unsigned int)ConditionalAce);
      goto LABEL_35;
    }
    hMem = 0LL;
    PackageFamilyNameFromConditionalAce = ARI::PackageLocationInformation::GetPackageFamilyNameFromConditionalAce(
                                            (unsigned __int16 *)v34,
                                            (__int64)&hMem);
    LastError = PackageFamilyNameFromConditionalAce;
    if ( PackageFamilyNameFromConditionalAce < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)(unsigned int)PackageFamilyNameFromConditionalAce);
      if ( hMem )
        LocalFree(hMem);
LABEL_35:
      v26 = v34;
      if ( !v34 )
        goto LABEL_53;
      goto LABEL_45;
    }
    if ( hMem )
    {
      v23 = v18++;
      v16[v23] = (char *)hMem;
    }
    if ( v34 )
      LocalFree(v34);
LABEL_27:
    ++v4;
  }
  while ( v4 < v19 );
  if ( !v18 )
    goto LABEL_51;
  if ( v18 > 1 )
  {
    if ( v5 )
    {
      LastError = -2147023728;
      v24 = 158LL;
      v25 = 2147943568LL;
      goto LABEL_48;
    }
    hMem = 0LL;
    ParentDirPath = ARI::PackageLocationInformation::GetParentDirPath(v6);
    v28 = hMem;
    LastError = ParentDirPath;
    if ( ParentDirPath < 0 )
    {
      v29 = 162LL;
      goto LABEL_41;
    }
    ParentDirPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(
                      (const unsigned __int16 *)hMem,
                      a2,
                      a3,
                      1);
    LastError = ParentDirPath;
    if ( ParentDirPath >= 0 )
    {
      LastError = 0;
    }
    else
    {
      v29 = 163LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)(unsigned int)ParentDirPath);
    }
    if ( !v28 )
      goto LABEL_53;
    v26 = v28;
LABEL_45:
    LocalFree(v26);
    goto LABEL_53;
  }
  v30 = StringCchCopyW((char *)a3, a2, *v16);
  LastError = v30;
  if ( v30 >= 0 )
  {
    LastError = 0;
  }
  else
  {
    v25 = (unsigned int)v30;
    v24 = 167LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)v25);
  }
LABEL_53:
  if ( v16 )
    LocalFree(v16);
LABEL_55:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v37);
LABEL_58:
  if ( v6 )
    LocalFree(v6);
  return LastError;
}
