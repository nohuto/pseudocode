/*
 * XREFs of ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B1C10
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B1020 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800B2448 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800B24D4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
        __int64 *a1,
        const void *a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rbp
  __int64 inserted; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  char v12; // [rsp+30h] [rbp-48h] BYREF
  char *v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-30h]
  const void *v16; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a1;
  v15 = 0;
  inserted = v4;
  v8 = *(_QWORD *)(v4 + 8);
  v14 = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v14 = v8;
    if ( memcmp_0((const void *)(v8 + 28), a2, 0x14uLL) < 0 )
    {
      v15 = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      inserted = v8;
      v15 = 1;
      v8 = *(_QWORD *)v8;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x14uLL) < 0 )
  {
    if ( a1[1] == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    v16 = a2;
    v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
           (unsigned int)&v12,
           (_DWORD)a1,
           v4,
           a4,
           (__int64)&v16);
    v10 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = 0LL;
    if ( v13 )
      std::_Deallocate<16,0>(v13, 0x38uLL);
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                 a1,
                 &v14,
                 v10);
  }
  return inserted + 48;
}
