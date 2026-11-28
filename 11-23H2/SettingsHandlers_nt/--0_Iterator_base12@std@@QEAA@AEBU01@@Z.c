/*
 * XREFs of ??0_Iterator_base12@std@@QEAA@AEBU01@@Z @ 0x180180038
 * Callers:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18017FFC8 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18017FFE8 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-_ea_18017FFE8.c)
 * Callees:
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18018005C (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Iterator_base12::_Iterator_base12(
        std::_Iterator_base12 *this,
        const struct std::_Iterator_base12 *a2)
{
  __int64 v2; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  std::_Iterator_base12::operator=(this, a2);
  return v2;
}
