/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x1802A04D4
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18029A778 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v6; // rbp
  __int64 *i; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rdx
  __int64 v11; // rbp
  __int64 j; // rdi
  std::_Ref_count_base *v13; // rcx
  char v15; // [rsp+20h] [rbp-18h] BYREF

  v6 = *(__int64 **)(a1 + 8);
  for ( i = (__int64 *)(a3 + 16); i != v6; i += 2 )
  {
    v8 = 0LL;
    v9 = 0LL;
    if ( &v15 != (char *)i )
    {
      v8 = i[1];
      i[1] = 0LL;
      v9 = *i;
      *i = 0LL;
    }
    v10 = (std::_Ref_count_base *)*(i - 1);
    *(i - 1) = v8;
    *(i - 2) = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  v11 = *(_QWORD *)(a1 + 8);
  for ( j = v11 - 16; j != v11; j += 16LL )
  {
    v13 = *(std::_Ref_count_base **)(j + 8);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
