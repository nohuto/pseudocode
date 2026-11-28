/*
 * XREFs of ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x18004ED60
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180128668 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18004F594 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::emplace<_GUID const &,int>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        _DWORD *a4)
{
  __int64 inserted; // rsi
  __int64 v9; // rbx
  char v10; // di
  __int64 v11; // rbx
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h]

  inserted = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v15 = v9;
  v10 = 0;
  DWORD2(v15) = 0;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    *(_QWORD *)&v15 = v9;
    if ( memcmp_0((const void *)(v9 + 28), a3, 0x10uLL) < 0 )
    {
      DWORD2(v15) = 0;
      v9 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      DWORD2(v15) = 1;
      inserted = v9;
      v9 = *(_QWORD *)v9;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(a3, (const void *)(inserted + 28), 0x10uLL) < 0 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(a1);
    v11 = *a1;
    v14 = (unsigned __int64)a1;
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
    *(_OWORD *)(v12 + 28) = *a3;
    *(_DWORD *)(v12 + 44) = *a4;
    *(_QWORD *)v12 = v11;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v12 + 16) = v11;
    *(_WORD *)(v12 + 24) = 0;
    v14 = v15;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                 a1,
                 &v14,
                 v12);
    v10 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v10;
  return a2;
}
