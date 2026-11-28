/*
 * XREFs of ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x18004FED0
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18004FC64 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FDEFC (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180100320 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1804933D4 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$?0PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@QEAA@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z @ 0x180493444 (--$-0PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@-$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@.c)
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x18049466C (-Insert@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRecycleBinManager::_CacheRecentQueryDetails(__int64 a1, __int64 a2, WCHAR *a3, int a4)
{
  __int64 v5; // rbx
  char v6; // al
  wil::details::in1diag3 *v7; // rdx
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rax
  __int64 v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  LPWSTR v14; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-58h] BYREF
  LPWSTR v17; // [rsp+60h] [rbp-38h] BYREF
  LPWSTR pszPath; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v20; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a4;
  v17 = a3;
  v5 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a2,
    -1LL);
  LODWORD(v14) = 2;
  v6 = wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&pszPath);
  try
  {
    if ( !v6 )
      wil::details::in1diag3::_Throw_NullAlloc(v7, v7, v8, v9);
    PathRemoveFileSpecW(pszPath);
    v14 = pszPath;
    v10 = operator new(0x58uLL);
    v15[2] = v10;
    if ( v10 )
      v5 = std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Ref_count_obj2<CRecycleBinManager::CacheData>(
             v10,
             &v14,
             &v17,
             &v20);
    v15[0] = v5 + 16;
    v15[1] = v5;
    v17 = pszPath;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v16, &v17);
    WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
      a1 + 64,
      *(_QWORD *)(v11 + 24),
      v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x568,
                           (unsigned int)"shell\\shell32\\recyclemgr.cpp",
                           v12);
  }
  return result;
}
