/*
 * XREFs of ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     GetPackageFamilyNameFromFilePath @ 0x180112960 (GetPackageFamilyNameFromFilePath.c)
 * Callees:
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180020748 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     GetAce @ 0x1800207A0 (GetAce.c)
 *     IsWellKnownSid @ 0x1800207E0 (IsWellKnownSid.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180020AD4 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BC720 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F040 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180123C7C (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18013C764 (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     ??1?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@XZ @ 0x180150528 (--1-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     ??A?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAAAEAPEAG_K@Z @ 0x180150554 (--A-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 */

__int64 __fastcall ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        const char *a4)
{
  char v4; // r13
  __int64 v6; // rcx
  const unsigned __int16 *v7; // rax
  rsize_t v8; // rsi
  WCHAR *v9; // rax
  WCHAR *v10; // rbx
  DWORD NamedSecurityInfoW; // esi
  __int64 AceCount; // r14
  __int64 v13; // rsi
  char *v14; // rax
  char *i; // rcx
  const char *v16; // r9
  unsigned int v17; // r12d
  DWORD j; // r15d
  __int64 v19; // rcx
  WCHAR *v20; // rax
  rsize_t v21; // rsi
  char *v22; // rax
  void *v23; // r14
  char *v24; // r12
  int v25; // eax
  unsigned int v26; // esi
  char *FileW; // rbx
  const char *v29; // r9
  unsigned int v30; // edi
  char *v31; // rsi
  ULONG v32; // eax
  ULONG v33; // edx
  unsigned int StringForCondition; // esi
  int v35; // eax
  int PackageFamilyNameFromConditionalAce; // eax
  _QWORD *v37; // rax
  __int64 v38; // r8
  HLOCAL v39; // rcx
  unsigned int LastError; // edi
  HLOCAL v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  unsigned __int16 *v44; // r9
  __int64 v45; // r8
  unsigned __int16 v46; // ax
  unsigned __int16 *v47; // rax
  void *v48; // rdi
  int PackageFamilyNameFromPath; // eax
  int v50; // eax
  unsigned int v51; // esi
  HRESULT v52; // eax
  int ppsidGroup; // [rsp+20h] [rbp-E0h]
  unsigned int ppsidGroupa; // [rsp+20h] [rbp-E0h]
  int ppsidGroupb; // [rsp+20h] [rbp-E0h]
  int ppsidGroupc; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pAce; // [rsp+48h] [rbp-B8h] BYREF
  void *Source; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v60; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL *p_hMem; // [rsp+60h] [rbp-A0h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+68h] [rbp-98h] BYREF
  char v63; // [rsp+70h] [rbp-90h]
  PACL pAcl; // [rsp+78h] [rbp-88h] BYREF
  __int128 v65; // [rsp+80h] [rbp-80h] BYREF
  void **p_Source; // [rsp+90h] [rbp-70h]
  char v67[8]; // [rsp+A0h] [rbp-60h] BYREF
  void **v68; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v69; // [rsp+B0h] [rbp-50h]
  void **v70; // [rsp+C0h] [rbp-40h]
  void ***v71; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  int v75; // [rsp+178h] [rbp+78h] BYREF

  v4 = (char)a4;
  pAce = 0LL;
  if ( (_BYTE)a4 )
  {
    if ( !a1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDBF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    v6 = 0x7FFFFFFFLL;
    v7 = a1;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = 2 * (v7 - a1);
    v9 = (WCHAR *)LocalAlloc(0, v8 + 2);
    v10 = v9;
    if ( !v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)0x8007000ELL,
        ppsidGroup);
      return 2147942414LL;
    }
    memcpy_s(v9, v8 + 2, a1, v8);
    v10[v8 / 2] = 0;
  }
  else
  {
    FileW = (char *)CreateFileW(a1, 0, 7u, 0LL, 3u, 0x80u, 0LL);
    if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             (void *)0x6B,
                             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                             v29);
    LODWORD(Source) = 0;
    *(_QWORD *)&v65 = &v60;
    v75 = 1;
    *((_QWORD *)&v65 + 1) = &v75;
    p_Source = &Source;
    v68 = &wistd::__function::__func<_lambda_886b3c00af32abd9391db67bbe19760d_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v71 = &v68;
    v60 = FileW;
    v69 = v65;
    v70 = &Source;
    v50 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            &pAce,
            v67);
    v51 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)(unsigned int)v50,
        ppsidGroupc);
      CloseHandle(FileW);
      if ( pAce )
        LocalFree(pAce);
      return v51;
    }
    CloseHandle(FileW);
    v10 = (WCHAR *)pAce;
  }
  pAcl = 0LL;
  hMem = 0LL;
  p_hMem = &hMem;
  ppSecurityDescriptor = 0LL;
  v63 = 1;
  NamedSecurityInfoW = GetNamedSecurityInfoW(v10, SE_FILE_OBJECT, 4u, 0LL, 0LL, &pAcl, 0LL, &ppSecurityDescriptor);
  if ( v63 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_hMem,
      ppSecurityDescriptor);
  if ( NamedSecurityInfoW )
  {
    v30 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x72,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
            (const char *)NamedSecurityInfoW,
            ppsidGroupa);
    if ( hMem )
      LocalFree(hMem);
    if ( v10 )
      LocalFree(v10);
    return v30;
  }
  if ( !pAcl )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
      (const char *)0x80070490LL,
      ppsidGroupa);
    if ( hMem )
      LocalFree(hMem);
    if ( !v10 )
      return 2147943568LL;
    goto LABEL_78;
  }
  AceCount = pAcl->AceCount;
  v13 = 8 * AceCount;
  v14 = (char *)LocalAlloc(0, 8 * AceCount);
  if ( v14 )
  {
    for ( i = v14; i != &v14[v13]; i += 8 )
      *(_QWORD *)i = 0LL;
  }
  wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
    &p_hMem,
    v14,
    AceCount);
  v17 = 0;
  for ( j = 0; ; ++j )
  {
    if ( j >= (unsigned int)AceCount )
    {
      if ( !v17 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x98,
                      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                      (const char *)0x490,
                      ppsidGroupa);
        wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
        v41 = hMem;
        if ( hMem )
          goto LABEL_58;
        goto LABEL_59;
      }
      if ( v17 <= 1 )
      {
        v42 = (_QWORD *)wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                          &p_hMem,
                          0LL);
        v43 = a2;
        if ( (unsigned __int64)a2 - 1 > 0x7FFFFFFE )
        {
          v26 = -2147024809;
          if ( a2 )
            *a3 = 0;
        }
        else
        {
          v44 = a3;
          v45 = *v42 - (_QWORD)a3;
          do
          {
            if ( !(v43 + 2147483646LL - a2) )
              break;
            v46 = *(unsigned __int16 *)((char *)v44 + v45);
            if ( !v46 )
              break;
            *v44++ = v46;
            --v43;
          }
          while ( v43 );
          v47 = v44 - 1;
          v26 = -2147024774;
          if ( v43 )
          {
            v47 = v44;
            v26 = 0;
          }
          *v47 = 0;
          if ( v43 )
          {
            wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
            if ( hMem )
              LocalFree(hMem);
            if ( v10 )
              LocalFree(v10);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
          (const char *)v26,
          ppsidGroupa);
        wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
        v39 = hMem;
        if ( hMem )
          goto LABEL_50;
        goto LABEL_51;
      }
      if ( !v4 )
      {
        Source = 0LL;
        pAce = 0LL;
        if ( !v10 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xDBF,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v16);
        v19 = 0x7FFFFFFFLL;
        v20 = v10;
        do
        {
          if ( !*v20 )
            break;
          ++v20;
          --v19;
        }
        while ( v19 );
        v21 = 2 * (v20 - v10);
        v22 = (char *)LocalAlloc(0, v21 + 2);
        v23 = v22;
        if ( v22 )
        {
          v24 = &v22[v21];
          memcpy_s(v22, v21 + 2, v10, v21);
          *(_WORD *)v24 = 0;
          *(_WORD *)v24 = 0;
          v60 = v23;
          v25 = StringCchLengthW(v10, 0x7FFFFFFFuLL, (unsigned __int64 *)&pAce);
          v26 = v25;
          if ( v25 >= 0 )
          {
            v52 = PathCchRemoveFileSpec((PWSTR)v23, (size_t)pAce);
            v26 = v52;
            if ( v52 >= 0 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
                &Source,
                &v60);
              if ( v60 )
                LocalFree(v60);
              v48 = Source;
              PackageFamilyNameFromPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(
                                            (const unsigned __int16 *)Source,
                                            a2,
                                            a3,
                                            1);
              v26 = PackageFamilyNameFromPath;
              if ( PackageFamilyNameFromPath < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xA3,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                  (const char *)(unsigned int)PackageFamilyNameFromPath,
                  ppsidGroupa);
                if ( v48 )
                  LocalFree(v48);
                goto LABEL_49;
              }
              if ( v48 )
                LocalFree(v48);
              wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
              if ( hMem )
                LocalFree(hMem);
              LocalFree(v10);
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
              (const char *)(unsigned int)v52,
              ppsidGroupa);
            LocalFree(v23);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x57,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
              (const char *)(unsigned int)v25,
              ppsidGroupa);
            LocalFree(v23);
          }
        }
        else
        {
          v26 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
            (const char *)0x8007000ELL,
            ppsidGroupa);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
          (const char *)v26,
          ppsidGroupb);
        goto LABEL_49;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
        (const char *)0x80070490LL,
        ppsidGroupa);
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
      if ( hMem )
        LocalFree(hMem);
      if ( !v10 )
        return 2147943568LL;
LABEL_78:
      LocalFree(v10);
      return 2147943568LL;
    }
    pAce = 0LL;
    if ( !GetAce(pAcl, j, &pAce) )
      break;
    if ( *(_BYTE *)pAce == 9 )
    {
      if ( IsWellKnownSid((char *)pAce + 8, WinBuiltinUsersSid) )
      {
        v31 = (char *)pAce;
        if ( (*((_DWORD *)pAce + 1) & 0x1200A0) == 0x1200A0 )
        {
          Source = 0LL;
          RtlSetLastWin32Error(0);
          v32 = RtlLengthSid(v31 + 8);
          *((_QWORD *)&v65 + 1) = 0LL;
          v33 = *((unsigned __int16 *)pAce + 1) - v32;
          LOBYTE(p_Source) = 1;
          ppsidGroupa = 0;
          *(_QWORD *)&v65 = &Source;
          StringForCondition = LocalGetStringForCondition((char *)pAce + v32 + 8, v33 - 8, (char *)&v65 + 8, 0LL);
          if ( (_BYTE)p_Source )
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v65,
              *((_QWORD *)&v65 + 1));
          if ( StringForCondition )
          {
            v35 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x2F,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                    (const char *)StringForCondition,
                    0);
            v26 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x89,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                (const char *)(unsigned int)v35,
                ppsidGroupa);
              goto LABEL_73;
            }
          }
          v60 = 0LL;
          PackageFamilyNameFromConditionalAce = ARI::PackageLocationInformation::GetPackageFamilyNameFromConditionalAce((unsigned __int16 *)Source);
          v26 = PackageFamilyNameFromConditionalAce;
          if ( PackageFamilyNameFromConditionalAce < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8D,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
              (const char *)(unsigned int)PackageFamilyNameFromConditionalAce,
              ppsidGroupa);
            if ( v60 )
              LocalFree(v60);
LABEL_73:
            if ( Source )
              LocalFree(Source);
LABEL_49:
            wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
            v39 = hMem;
            if ( hMem )
LABEL_50:
              LocalFree(v39);
LABEL_51:
            if ( v10 )
              LocalFree(v10);
            return v26;
          }
          if ( v60 )
          {
            v60 = 0LL;
            v37 = (_QWORD *)wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                              &p_hMem,
                              v17++);
            *v37 = v38;
          }
          if ( Source )
            LocalFree(Source);
        }
      }
    }
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x7C,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
                v16);
  wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(&p_hMem);
  v41 = hMem;
  if ( hMem )
LABEL_58:
    LocalFree(v41);
LABEL_59:
  if ( v10 )
    LocalFree(v10);
  return LastError;
}
