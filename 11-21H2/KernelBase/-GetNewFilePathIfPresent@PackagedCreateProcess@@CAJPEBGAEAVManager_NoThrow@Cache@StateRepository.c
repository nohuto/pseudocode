/*
 * XREFs of ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801331C4
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800112FC (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathFileExistsW @ 0x180089350 (PathFileExistsW.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18012A074 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 */

__int64 __fastcall PackagedCreateProcess::GetNewFilePathIfPresent(
        PCWSTR pszMore,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5,
        void **a6)
{
  WCHAR *v6; // rbx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v12; // edi
  char *v13; // rbx
  BOOL v14; // eax
  char *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  int v18; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-38h] BYREF
  void *v22; // [rsp+40h] [rbp-30h] BYREF
  __int128 v23; // [rsp+48h] [rbp-28h]
  __int128 v24; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  pszPath = 0LL;
  v6 = 0LL;
  hMem = 0LL;
  if ( a5 <= 1 )
  {
    v13 = *(char **)(a3 + 64);
    if ( !v13 || (v14 = PathFileExistsW(*(LPCWSTR *)(a3 + 64)), v15 = v13, !v14) )
      v15 = *(char **)(a3 + 56);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v22,
      v15,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      v22);
    v6 = (WCHAR *)hMem;
    if ( hMem )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath,
        0LL);
      v18 = PathAllocCombine(v6, pszMore, 1u, (unsigned __int16 **)&pszPath);
      v12 = v18;
      if ( v18 >= 0 )
        goto LABEL_9;
      v17 = (unsigned int)v18;
      v16 = 652LL;
    }
    else
    {
      v12 = -2147024882;
      v16 = 651LL;
      v17 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v17);
    goto LABEL_22;
  }
  if ( a5 != 4 )
  {
    if ( a5 != 3 )
    {
      v12 = -2147024809;
      goto LABEL_22;
    }
    v10 = *(_QWORD *)a3;
    v23 = 0LL;
    v24 = 0LL;
    StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a2, 0LL, v10);
    goto LABEL_7;
  }
  if ( a4 )
  {
    v9 = *(_QWORD *)a3;
    v23 = 0LL;
    v24 = 0LL;
    StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a2, (__int64)a4, v9);
LABEL_7:
    v11 = *((_QWORD *)&v24 + 1);
    *((_QWORD *)&v24 + 1) = 0LL;
    if ( v11 )
      SRCache_Free(v11);
LABEL_9:
    if ( pszPath && PathFileExistsW(pszPath) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        a6,
        (void **)&pszPath);
      v12 = 0;
      goto LABEL_22;
    }
  }
  v12 = -2147023728;
LABEL_22:
  if ( v6 )
    LocalFree(v6);
  if ( pszPath )
    LocalFree((HLOCAL)pszPath);
  return v12;
}
