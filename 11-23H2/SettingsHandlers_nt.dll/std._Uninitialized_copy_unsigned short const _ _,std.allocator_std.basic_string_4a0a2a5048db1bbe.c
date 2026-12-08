/*
 * XREFs of ??$_Uninitialized_copy@PEAPEBGV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAPEBG0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 * Callers:
 *     ??$?0PEAPEBG$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@PEAPEBG0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy<unsigned short const * *>(_WORD **a1, _WORD **a2, __int64 a3, __int64 a4)
{
  _WORD **i; // rdi

  for ( i = a1; i != a2; ++i )
  {
    std::wstring::wstring(a3, *i);
    a3 += 32LL;
  }
  std::_Destroy_range<std::allocator<std::wstring>>(a3, a3);
  return a3;
}
