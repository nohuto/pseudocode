/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18017FFC8
 * Callers:
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180180008 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0_Iterator_base12@std@@QEAA@AEBU01@@Z @ 0x180180038 (--0_Iterator_base12@std@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
        std::_Iterator_base12 *a1,
        const struct std::_Iterator_base12 *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  std::_Iterator_base12::_Iterator_base12(a1, a2);
  result = v3;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  return result;
}
