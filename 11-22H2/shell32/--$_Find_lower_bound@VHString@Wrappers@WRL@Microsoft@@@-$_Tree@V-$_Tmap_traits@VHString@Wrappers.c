/*
 * XREFs of ??$_Find_lower_bound@VHString@Wrappers@WRL@Microsoft@@@?$_Tree@V?$_Tmap_traits@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@1@AEBVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180493E5C
 * Callers:
 *     ??$_Try_emplace@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@?$map@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@_N@1@$$QEAVHString@Wrappers@WRL@Microsoft@@$$QEAV?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@Z @ 0x180493FCC (--$_Try_emplace@VHString@Wrappers@WRL@Microsoft@@V-$NamespaceMap@V-$shared_ptr@UCacheData@CRecyc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>,wil::hstring_insensitive_less,std::allocator<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>,0>>::_Find_lower_bound<Microsoft::WRL::Wrappers::HString>(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  __int64 *v5; // rdi
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  UINT32 v9; // [rsp+30h] [rbp-28h] BYREF
  UINT32 length; // [rsp+34h] [rbp-24h] BYREF

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)a2 = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)a1;
  while ( !*((_BYTE *)v5 + 25) )
  {
    *(_QWORD *)a2 = v5;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v5[4], &length);
    v7 = WindowsGetStringRawBuffer(*a3, &v9);
    if ( CompareStringOrdinal(StringRawBuffer, length, v7, v9, 1) == 1 )
    {
      *(_DWORD *)(a2 + 8) = 0;
      v5 = (__int64 *)v5[2];
    }
    else
    {
      *(_DWORD *)(a2 + 8) = 1;
      *(_QWORD *)(a2 + 16) = v5;
      v5 = (__int64 *)*v5;
    }
  }
  return a2;
}
