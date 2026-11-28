/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18026E8DC
 * Callers:
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027034C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@YAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x18026EFD8 (--$_Uninitialized_move@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802713F0 (-_Calculate_growth@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@_K1@Z @ 0x180271438 (-_Change_array@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<int,std::wstring>,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r15
  size_t size_of; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD *result; // rax
  __int64 v19; // [rsp+20h] [rbp-48h]
  _QWORD *v20; // [rsp+28h] [rbp-40h]
  char *v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v7 = (a2 - *a1) / 48;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x555555555555555LL )
    std::_Xlength_error("vector too long");
  v9 = v8 + 1;
  v10 = std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Calculate_growth(a1, v8 + 1);
  size_of = std::_Get_size_of_n<48>(v10);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v20 = v12;
  v14 = &v12[6 * v7];
  try
  {
    *(_DWORD *)v14 = *(_DWORD *)a3;
    v14[1] = 0LL;
    v14[3] = 0LL;
    v14[4] = 0LL;
    *(_OWORD *)(v14 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v14 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v14[5] = *a4;
    v22 = (__int64)v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        v17,
        a2,
        v12);
      v22 = (__int64)v13;
      v16 = v14 + 6;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v17,
      v15,
      v16);
    std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Change_array(
      a1,
      v13,
      v9,
      v10,
      v10,
      v20);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v22,
      (__int64)(v14 + 6));
    std::_Deallocate<16,0>(v21, 48 * v19);
    throw;
  }
  return result;
}
