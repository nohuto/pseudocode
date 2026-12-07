/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     _CAudioSessionManager::NotifySessionAudioProtocol_::_1_::dtor$9
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::function_void___cdecl(void)____void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::function_void___cdecl(void)____void________std::piecewise_construct_t_const_&_std::tuple_unsigned___int64_&&__std::tuple_____::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::function<void (void)>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::function<void (void)>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x68);
  }
}
