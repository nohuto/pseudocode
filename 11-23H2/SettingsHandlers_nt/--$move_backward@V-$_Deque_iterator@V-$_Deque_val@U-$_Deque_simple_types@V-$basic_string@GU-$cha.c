/*
 * XREFs of ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x18017FF08
 * Callers:
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18018060C (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180180008 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 __fastcall std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r12
  __int64 *v7; // r13
  __int64 v9; // r14
  __int64 *v10; // rbp
  __int64 *v11; // r15

  v4 = 0LL;
  v5 = *(__int64 **)(a2 + 16);
  v7 = a3[2];
  if ( *a3 )
    v9 = **a3;
  else
    v9 = 0LL;
  v10 = a4[2];
  if ( *a4 )
    v4 = **a4;
  v11 = a3[2];
  while ( v5 != v11 )
  {
    v7 = (__int64 *)((char *)v7 - 1);
    v10 = (__int64 *)((char *)v10 - 1);
    v11 = v7;
    std::wstring::operator=(
      *(_OWORD **)(*(_QWORD *)(v4 + 8) + 8 * ((unsigned __int64)v10 & (*(_QWORD *)(v4 + 16) - 1LL))),
      *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8 * ((unsigned __int64)v7 & (*(_QWORD *)(v9 + 16) - 1LL))));
  }
  a4[2] = v10;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
    a1,
    a4);
  return a1;
}
