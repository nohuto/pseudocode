/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ??0AudioStateMonitorManager@@QEAA@XZ
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 *__fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>>>>>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  void *v3; // rdi
  unsigned __int64 v5; // r8
  unsigned __int64 v7; // rbp
  __int64 v8; // r14
  unsigned __int64 *v9; // rdi
  void *v10; // rcx
  unsigned __int64 *result; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(void **)a1;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = (__int64)(v5 - *(_QWORD *)a1) >> 3;
  if ( v7 >= a2 )
  {
    result = 0LL;
    v12 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 7LL) >> 3;
    if ( (unsigned __int64)v3 > v5 )
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      result = (unsigned __int64 *)a3;
      memset64(v3, a3, v12);
    }
  }
  else
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v8 = a2;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * a2);
    if ( v7 )
    {
      v10 = *(void **)a1;
      v13 = 8 * v7;
      v14 = v10;
      if ( 8 * v7 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v14, &v13);
        v10 = v14;
      }
      operator delete(v10);
    }
    result = &v9[v8];
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 8) = &v9[v8];
    for ( *(_QWORD *)(a1 + 16) = &v9[v8]; v9 != result; ++v9 )
    {
      *v9 = a3;
    }
  }
  return result;
}
