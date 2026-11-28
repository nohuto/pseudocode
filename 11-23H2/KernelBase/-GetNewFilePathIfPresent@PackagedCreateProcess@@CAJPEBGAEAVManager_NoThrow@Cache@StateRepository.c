/*
 * XREFs of ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801610DC
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180003454 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800247A8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025660 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     ??1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180157F9C (--1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall PackagedCreateProcess::GetNewFilePathIfPresent(
        PCWSTR pszMore,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5,
        void **a6)
{
  HLOCAL v6; // rdi
  HLOCAL v7; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  char *v14; // rbx
  BOOL v15; // eax
  char *v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  HLOCAL v19; // [rsp+30h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-38h] BYREF
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v6 = 0LL;
  v7 = 0LL;
  v19 = 0LL;
  hMem = 0LL;
  if ( a5 > 1 )
  {
    if ( a5 == 4 )
    {
      if ( !a4 )
      {
LABEL_27:
        if ( v7 )
          LocalFree(v7);
        if ( v6 )
          LocalFree(v6);
        return 2147943568LL;
      }
      v10 = *(_QWORD *)a3;
      v22 = 0LL;
      v23 = 0LL;
      StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a2, (__int64)a4, v10);
    }
    else
    {
      if ( a5 != 3 )
        return 2147942487LL;
      v11 = *(_QWORD *)a3;
      v22 = 0LL;
      v23 = 0LL;
      StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a2, 0LL, v11);
    }
    v12 = *((_QWORD *)&v23 + 1);
    *((_QWORD *)&v23 + 1) = 0LL;
    if ( v12 )
      SRCache_Free(v12);
LABEL_20:
    if ( v6 && PathFileExistsW((LPCWSTR)v6) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        a6,
        &v19);
      if ( v7 )
        LocalFree(v7);
      if ( v19 )
        LocalFree(v19);
      return 0LL;
    }
    goto LABEL_27;
  }
  v14 = *(char **)(a3 + 64);
  if ( !v14 || (v15 = PathFileExistsW(*(LPCWSTR *)(a3 + 64)), v16 = v14, !v15) )
    v16 = *(char **)(a3 + 56);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    v16,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    v21);
  v7 = hMem;
  if ( !hMem )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28B,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v19,
    0LL);
  v17 = PathAllocCombine((PCWSTR)v7, pszMore, 1u, (unsigned __int16 **)&v19);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v6 = v19;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28C,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v17);
  LocalFree(v7);
  if ( v19 )
    LocalFree(v19);
  return v18;
}
