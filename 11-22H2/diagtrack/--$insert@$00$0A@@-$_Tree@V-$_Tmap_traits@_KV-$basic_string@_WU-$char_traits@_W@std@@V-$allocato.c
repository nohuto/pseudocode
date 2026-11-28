/*
 * XREFs of ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802887D8
 * Callers:
 *     _lambda_8a28440c6d03205092d99e67dd992333_::operator() @ 0x180289710 (_lambda_8a28440c6d03205092d99e67dd992333_--operator().c)
 * Callees:
 *     ??$_Emplace@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180288498 (--$_Emplace@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::insert<1,0>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  _QWORD *result; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::_Emplace<std::pair<unsigned __int64 const,std::wstring>>(
                    a1,
                    (__int64)v6,
                    a3);
  result = a2;
  *a2 = v4;
  return result;
}
