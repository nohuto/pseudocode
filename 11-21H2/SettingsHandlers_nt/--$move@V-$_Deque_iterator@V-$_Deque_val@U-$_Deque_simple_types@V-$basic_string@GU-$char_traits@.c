/*
 * XREFs of ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x1801608E0
 * Callers:
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18016146C (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rbp
  __int64 v7; // r13
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // r15
  unsigned __int64 v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  _QWORD *result; // rax
  __int64 v18; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v5 = a2[2];
  if ( *a2 )
    v7 = **a2;
  else
    v7 = 0LL;
  v8 = *(__int64 **)(a3 + 16);
  v9 = a4[2];
  if ( *a4 )
    v10 = **a4;
  else
    v10 = 0LL;
  while ( v5 != v8 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * ((unsigned __int64)v5 & (*(_QWORD *)(v7 + 16) - 1LL)));
    v18 = v11;
    v12 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * ((unsigned __int64)v9 & (*(_QWORD *)(v10 + 16) - 1LL)));
    if ( v12 != v11 )
    {
      v13 = *(_QWORD *)(v12 + 24);
      if ( v13 >= 8 )
      {
        std::_Deallocate<16,0>(*(char **)v12, 2 * v13 + 2);
        v11 = v18;
      }
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 7LL;
      *(_WORD *)v12 = 0;
      *(_OWORD *)v12 = *(_OWORD *)v11;
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(v11 + 16);
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 7LL;
      *(_WORD *)v11 = 0;
    }
    v9 = (__int64 *)((char *)v9 + 1);
    v5 = (__int64 *)((char *)v5 + 1);
  }
  v14 = *a4;
  a4[2] = v9;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v14 )
  {
    v15 = (__int64 *)*v14;
    if ( v15 )
      v4 = *v15;
    *a1 = v4;
  }
  result = a1;
  a1[2] = v9;
  return result;
}
