/*
 * XREFs of ??$_Emplace_reallocate@UParsedPenWorkspaceLayout@@@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@QEAAPEAUParsedPenWorkspaceLayout@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ??$emplace_back@UParsedPenWorkspaceLayout@@@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@QEAA?A_T$$QEAUParsedPenWorkspaceLayout@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@YAPEAUParsedPenWorkspaceLayout@@QEAU1@0PEAU1@AEAV?$allocator@UParsedPenWorkspaceLayout@@@0@@Z
 *     ??0SelectionData@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEAA@AEBU01234@@Z
 *     ?_Change_array@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@AEAAXQEAUParsedPenWorkspaceLayout@@_K1@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<ParsedPenWorkspaceLayout>::_Emplace_reallocate<ParsedPenWorkspaceLayout>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 size_of; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 *v15; // rdx
  __int64 *v16; // rcx
  __int64 v18; // [rsp+80h] [rbp+8h]

  v4 = ((__int64)a2 - *(_QWORD *)a1) / 136;
  v5 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v6 = 0x1E1E1E1E1E1E1E1LL;
  if ( v5 == 0x1E1E1E1E1E1E1E1LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v5 + 1;
  v8 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
    {
      v6 = v7;
    }
  }
  size_of = std::_Get_size_of_n<136>(v6);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = &v11[17 * v4];
  try
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v13 = *a3;
    v14 = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    a3[3] = 0LL;
    CTSimpleArray<Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>>::RemoveAll((__int64)v12);
    *v12 = v13;
    v12[1] = v14;
    v12[3] = v14;
    WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionData::SelectionData(
      (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionData *)(v12 + 4),
      (const struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionData *)(a3 + 4));
    v18 = (__int64)v12;
    v15 = *(__int64 **)(a1 + 8);
    v16 = *(__int64 **)a1;
    if ( a2 == v15 )
    {
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v16, v15, v11, a1);
    }
    else
    {
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v16, a2, v11, a1);
      v18 = (__int64)v11;
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(a2, *(__int64 **)(a1 + 8), v12 + 17, a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ParsedPenWorkspaceLayout>>(v18, (__int64)(v12 + 17));
    std::_Deallocate<16,0>(v11, 136 * v6);
    throw;
  }
  std::vector<ParsedPenWorkspaceLayout>::_Change_array(a1, (__int64)v11, v7, v6);
  return v12;
}
