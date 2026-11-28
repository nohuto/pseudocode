/*
 * XREFs of ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x1804950E8
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18004FC64 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802716D8 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z @ 0x180494768 (-Lookup@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CRecycleBinManager::_GetCachedRecentQueryDetails(
        CRecycleBinManager *this,
        char *a2,
        enum CRecycleBinManager::CacheResult *a3,
        const unsigned __int16 **a4,
        enum tagRECYCLEBIN_TYPE *a5,
        const unsigned __int16 **a6)
{
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-78h] BYREF
  LPWSTR pszPath; // [rsp+30h] [rbp-68h] BYREF
  const unsigned __int16 *v16; // [rsp+38h] [rbp-60h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+48h] [rbp-50h]

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  v9 = -1LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    (const char *)a4);
  PathRemoveFileSpecW(pszPath);
  *(_QWORD *)&v14 = pszPath;
  do
    ++v9;
  while ( pszPath[v9] );
  *((_QWORD *)&v14 + 1) = v9;
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
    (__int64)this + 64,
    (__int64)&v16,
    &v14);
  if ( v18 )
  {
    v10 = v16;
    v11 = v16 + 16;
    if ( *((_QWORD *)v16 + 7) >= 8uLL )
      v11 = *(const unsigned __int16 **)v11;
    *a4 = v11;
    *(_DWORD *)a5 = *((_DWORD *)v10 + 16);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const unsigned __int16 **)v10;
    if ( StrCmpCW(pszPath, v10) )
    {
      *(_DWORD *)a3 = 2;
      v12 = v16;
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v12 = *(const unsigned __int16 **)v16;
    }
    else
    {
      *(_DWORD *)a3 = 1;
      v12 = 0LL;
    }
    *a6 = v12;
    if ( v18 )
    {
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
}
