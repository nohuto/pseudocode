/*
 * XREFs of ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z
 * Callers:
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  char v12; // [rsp+50h] [rbp-18h]

  *(_QWORD *)&v9 = a2;
  v9 = *a3;
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
    a1,
    (__int64)&v10,
    &v9,
    0,
    v7,
    v8);
  if ( v12 && (v5 = v11, *(_BYTE *)(v11 + 56)) || (v5 = v10, v10 != *(_QWORD *)(a1 + 24)) )
  {
    *(_BYTE *)(a2 + 16) = 0;
    if ( *(_BYTE *)(v5 + 56) )
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)a2, (_QWORD *)(v5 + 40));
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 16) = 0;
  }
  return a2;
}
