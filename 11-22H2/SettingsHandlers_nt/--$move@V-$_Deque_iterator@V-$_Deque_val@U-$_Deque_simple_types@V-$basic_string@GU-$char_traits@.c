/*
 * XREFs of ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x18017FE48
 * Callers:
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18018060C (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180180008 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 __fastcall std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 v8; // r14
  __int64 *v9; // r12
  __int64 *v10; // rsi

  v4 = 0LL;
  v5 = a2[2];
  if ( *a2 )
    v8 = **a2;
  else
    v8 = 0LL;
  v9 = *(__int64 **)(a3 + 16);
  v10 = a4[2];
  if ( *a4 )
    v4 = **a4;
  while ( v5 != v9 )
  {
    std::wstring::operator=(
      *(_OWORD **)(*(_QWORD *)(v4 + 8) + 8 * ((unsigned __int64)v10 & (*(_QWORD *)(v4 + 16) - 1LL))),
      *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * ((unsigned __int64)v5 & (*(_QWORD *)(v8 + 16) - 1LL))));
    v10 = (__int64 *)((char *)v10 + 1);
    v5 = (__int64 *)((char *)v5 + 1);
  }
  a4[2] = v10;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
    a1,
    a4);
  return a1;
}
