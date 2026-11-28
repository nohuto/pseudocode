/*
 * XREFs of ?FindImmediateChild@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@@Z @ 0x180494B64
 * Callers:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x180494960 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 **__fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindImmediateChild(
        __int64 a1,
        __int64 **a2,
        __m128i *a3)
{
  __int64 *j; // rbx
  __int64 *v7; // rax
  __m128i v8; // xmm6
  const WCHAR *StringRawBuffer; // rax
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *v12; // rcx
  UINT32 length; // [rsp+30h] [rbp-38h] BYREF

  j = **(__int64 ***)(a1 + 24);
  while ( 1 )
  {
    v7 = *(__int64 **)(a1 + 24);
    if ( j == v7 )
      break;
    v8 = *a3;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)j[4], &length);
    if ( CompareStringOrdinal(
           (LPCWCH)v8.m128i_i64[0],
           _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)),
           StringRawBuffer,
           length,
           1) == 2 )
    {
      *a2 = j;
      return a2;
    }
    v10 = (__int64 **)j[2];
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v12 = *v10;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v12 + 25); v12 = (__int64 *)*v12 )
        j = v12;
    }
  }
  *a2 = v7;
  return a2;
}
