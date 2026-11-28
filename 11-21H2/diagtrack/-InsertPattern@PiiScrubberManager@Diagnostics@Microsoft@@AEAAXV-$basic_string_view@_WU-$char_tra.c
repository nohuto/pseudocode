/*
 * XREFs of ?InsertPattern@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802749C8
 * Callers:
 *     ??0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180274344 (--0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@AEAV12@@?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@00@Z @ 0x180273BBC (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@AEAV12@@-$_Tree@V-$_Ts.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PiiScrubberManager::InsertPattern(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4)
{
  __int64 result; // rax
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2->m128i_i64[1] > 3uLL )
    return std::_Tree<std::_Tset_traits<Microsoft::Diagnostics::StringPattern,std::less<Microsoft::Diagnostics::StringPattern>,std::allocator<Microsoft::Diagnostics::StringPattern>,0>>::_Emplace<std::wstring_view &,std::wstring_view &,std::wstring_view &>(
             (__int64 *)(a1 + 88),
             (__int64)v5,
             a2,
             a3,
             a4);
  return result;
}
