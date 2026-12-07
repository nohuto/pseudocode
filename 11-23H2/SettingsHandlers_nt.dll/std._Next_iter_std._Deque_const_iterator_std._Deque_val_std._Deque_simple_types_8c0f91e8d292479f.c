/*
 * XREFs of ??$_Next_iter@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@@Z
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Next_iter<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        std::_Iterator_base12 *a1,
        const struct std::_Iterator_base12 *a2)
{
  __int64 v2; // rcx

  ++*((_QWORD *)a2 + 2);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
    a1,
    a2);
  return v2;
}
