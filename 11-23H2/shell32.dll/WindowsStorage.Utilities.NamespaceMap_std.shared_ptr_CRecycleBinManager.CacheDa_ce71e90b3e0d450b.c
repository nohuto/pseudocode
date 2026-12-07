/*
 * XREFs of ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 * Callers:
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 *     ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z
 * Callees:
 *     ??$_Try_emplace@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@?$map@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@_N@1@$$QEAVHString@Wrappers@WRL@Microsoft@@$$QEAV?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@Z
 *     ??$split_string@GP6A?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@@Z@@YA?AU?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@P6A?AV32@0@Z_N@Z
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??1?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAA@XZ
 *     ??1?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ
 *     ?FindImmediateChild@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@@Z
 *     ?make_Hstring@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@CA?AVHString@Wrappers@WRL@Microsoft@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        char a4)
{
  __int64 v6; // r15
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 *v10; // rcx
  __int64 v11; // r12
  __m128i *v12; // rax
  __m128i v13; // xmm6
  __int64 **ImmediateChild; // rax
  __int64 *v15; // rdi
  HSTRING *Hstring; // rax
  __int64 *v17; // rax
  HSTRING string; // [rsp+28h] [rbp-79h] BYREF
  __m128i v20; // [rsp+38h] [rbp-69h] BYREF
  __int128 v21; // [rsp+48h] [rbp-59h] BYREF
  _OWORD v22[3]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v23; // [rsp+88h] [rbp-19h]
  __int64 *v24; // [rsp+90h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-1h] BYREF

  v6 = a1;
  v7 = *(__int64 **)(a1 + 24);
  v8 = v7;
  v21 = *a3;
  split_string<unsigned short,std::basic_string_view<unsigned short> (*)(std::basic_string_view<unsigned short>)>(
    &v25,
    &v21);
  if ( v25 )
  {
    (*(void (**)(void))v25)();
    v9 = v25;
    if ( *(_WORD *)(v25 + 8) )
    {
      goto LABEL_5;
    }
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(v25 - 32);
  }
  v9 = 0LL;
LABEL_5:
  while ( 1 )
  {
    v10 = v7;
    if ( !v9 )
    {
      break;
    }
    v11 = v9 - 32;
    v12 = *(__m128i **)(v9 - 32);
    v13 = *v12;
    v7 = v8;
    if ( !*((_BYTE *)v8 + 56) )
    {
      v7 = v10;
    }
    v20 = *v12;
    ImmediateChild = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindImmediateChild(
                       v6,
                       (__int64 **)&v21,
                       &v20);
    v8 = *ImmediateChild;
    if ( *ImmediateChild == *(__int64 **)(v6 + 24) )
    {
      if ( !a4 )
      {
        *(_QWORD *)a2 = v7;
        *(_QWORD *)(a2 + 8) = v8;
        *(_BYTE *)(a2 + 16) = 0;
        std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::~generator<std::basic_string_view<unsigned short>,std::allocator<char>>(&v25);
        return a2;
      }
      memset(v22, 0, sizeof(v22));
      v23 = 0LL;
      v15 = (__int64 *)WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v22);
      v20 = v13;
      Hstring = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::make_Hstring(
                  &string,
                  (__int64)&v20);
      std::map<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>,wil::hstring_insensitive_less,std::allocator<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::_Try_emplace<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>(
        (__int64 *)(v6 + 24),
        (__int64)&v24,
        Hstring,
        v15);
      WindowsDeleteString(string);
      string = 0LL;
      WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::~NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v22);
      v8 = v24;
    }
    v6 = (__int64)(v8 + 5);
    (*(void (__fastcall **)(__int64))v9)(v9);
    if ( !*(_WORD *)(v9 + 8) )
    {
      v9 = 0LL;
      std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(v11);
    }
  }
  std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::~generator<std::basic_string_view<unsigned short>,std::allocator<char>>(&v25);
  v17 = *(__int64 **)(v6 + 24);
  *(_QWORD *)a2 = v7;
  *(_QWORD *)(a2 + 8) = v8;
  *(_BYTE *)(a2 + 16) = v17 != v8;
  return a2;
}
