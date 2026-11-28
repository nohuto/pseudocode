/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@std@@@std@@YAXPEAV?$vector@NV?$allocator@N@std@@@0@QEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x180237598
 * Callers:
 *     ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x1802375D0 (--$_Uninitialized_copy@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@V-$allocator@V-$vector@NV-.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180237CD0 (--1-$_Uninitialized_backout_al@V-$allocator@V-$vector@NV-$allocator@N@std@@@std@@@std@@@std@@QEA.c)
 *     ?_Tidy@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAXXZ @ 0x180239540 (-_Tidy@-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$allocator@N@std@.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::vector<double>>>(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(v3);
      v3 += 3;
    }
    while ( v3 != a2 );
  }
  return result;
}
