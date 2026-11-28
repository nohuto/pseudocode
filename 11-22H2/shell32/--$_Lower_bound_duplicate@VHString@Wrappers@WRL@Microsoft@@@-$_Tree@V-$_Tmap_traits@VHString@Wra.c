/*
 * XREFs of ??$_Lower_bound_duplicate@VHString@Wrappers@WRL@Microsoft@@@?$_Tree@V?$_Tmap_traits@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@1@AEBVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180493F30
 * Callers:
 *     ??$_Try_emplace@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@?$map@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@_N@1@$$QEAVHString@Wrappers@WRL@Microsoft@@$$QEAV?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@Z @ 0x180493FCC (--$_Try_emplace@VHString@Wrappers@WRL@Microsoft@@V-$NamespaceMap@V-$shared_ptr@UCacheData@CRecyc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>,wil::hstring_insensitive_less,std::allocator<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>,0>>::_Lower_bound_duplicate<Microsoft::WRL::Wrappers::HString>(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v5; // rax
  char v6; // di
  UINT32 v8; // [rsp+30h] [rbp-18h] BYREF
  UINT32 length; // [rsp+34h] [rbp-14h] BYREF

  if ( *(_BYTE *)(a2 + 25) )
    return 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a3, &length);
  v5 = WindowsGetStringRawBuffer(*(HSTRING *)(a2 + 32), &v8);
  v6 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, length, v5, v8, 1) == 1 )
    return 0;
  return v6;
}
