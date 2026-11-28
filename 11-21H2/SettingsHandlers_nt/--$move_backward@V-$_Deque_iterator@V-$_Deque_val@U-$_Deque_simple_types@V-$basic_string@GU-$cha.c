/*
 * XREFs of ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x180160A08
 * Callers:
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18016146C (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // r15
  __int64 *v7; // rbp
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 *v13; // rax
  _QWORD *result; // rax
  __int64 *v16; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v5 = a3[2];
  v16 = *(__int64 **)(a2 + 16);
  if ( *a3 )
    v6 = **a3;
  else
    v6 = 0LL;
  v7 = a4[2];
  if ( *a4 )
    v8 = **a4;
  else
    v8 = 0LL;
  while ( v16 != v5 )
  {
    v5 = (__int64 *)((char *)v5 - 1);
    v7 = (__int64 *)((char *)v7 - 1);
    v9 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8 * ((unsigned __int64)v5 & (*(_QWORD *)(v6 + 16) - 1LL)));
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * ((unsigned __int64)v7 & (*(_QWORD *)(v8 + 16) - 1LL)));
    if ( v10 != v9 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      if ( v11 >= 8 )
        std::_Deallocate<16,0>(*(char **)v10, 2 * v11 + 2);
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 7LL;
      *(_WORD *)v10 = 0;
      *(_OWORD *)v10 = *(_OWORD *)v9;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)(v9 + 16);
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 7LL;
      *(_WORD *)v9 = 0;
    }
  }
  v12 = *a4;
  a4[2] = v7;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v12 )
  {
    v13 = (__int64 *)*v12;
    if ( v13 )
      v4 = *v13;
    *a1 = v4;
  }
  result = a1;
  a1[2] = v7;
  return result;
}
