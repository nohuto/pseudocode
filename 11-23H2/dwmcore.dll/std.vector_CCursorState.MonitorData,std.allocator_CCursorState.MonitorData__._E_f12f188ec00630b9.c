/*
 * XREFs of ??$_Emplace_reallocate@UMonitorData@CCursorState@@@?$vector@UMonitorData@CCursorState@@V?$allocator@UMonitorData@CCursorState@@@std@@@std@@QEAAPEAUMonitorData@CCursorState@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ??$emplace_back@UMonitorData@CCursorState@@@?$vector@UMonitorData@CCursorState@@V?$allocator@UMonitorData@CCursorState@@@std@@@std@@QEAA?A_T$$QEAUMonitorData@CCursorState@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUMonitorData@CCursorState@@V?$allocator@UMonitorData@CCursorState@@@std@@@std@@YAPEAUMonitorData@CCursorState@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@CCursorState@@@0@@Z
 *     ?_Change_array@?$vector@UMonitorData@CCursorState@@V?$allocator@UMonitorData@CCursorState@@@std@@@std@@AEAAXQEAUMonitorData@CCursorState@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *__fastcall std::vector<CCursorState::MonitorData>::_Emplace_reallocate<CCursorState::MonitorData>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rbp
  _QWORD *v13; // rsi
  _QWORD *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx

  v6 = (a2 - *a1) / 144;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x1C71C71C71C71C7LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x1C71C71C71C71C7LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x1C71C71C71C71C7LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x1C71C71C71C71C7LL;
  }
  v12 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(144 * v11);
  v13 = &v12[18 * v6];
  v14 = v12;
  *v13 = *(_QWORD *)a3;
  *((_DWORD *)v13 + 2) = *(_DWORD *)(a3 + 8);
  *(_OWORD *)((char *)v13 + 12) = *(_OWORD *)(a3 + 12);
  *(_OWORD *)((char *)v13 + 28) = *(_OWORD *)(a3 + 28);
  *(_OWORD *)((char *)v13 + 44) = *(_OWORD *)(a3 + 44);
  *(_OWORD *)((char *)v13 + 60) = *(_OWORD *)(a3 + 60);
  *((_DWORD *)v13 + 19) = *(_DWORD *)(a3 + 76);
  *((_OWORD *)v13 + 5) = *(_OWORD *)(a3 + 80);
  v13[12] = 0LL;
  v13[13] = 0LL;
  v13[12] = *(_QWORD *)(a3 + 96);
  v13[13] = *(_QWORD *)(a3 + 104);
  *(_QWORD *)(a3 + 96) = 0LL;
  *(_QWORD *)(a3 + 104) = 0LL;
  *((_DWORD *)v13 + 28) = *(_DWORD *)(a3 + 112);
  *((_DWORD *)v13 + 29) = *(_DWORD *)(a3 + 116);
  *((_DWORD *)v13 + 30) = *(_DWORD *)(a3 + 120);
  *((_DWORD *)v13 + 31) = *(_DWORD *)(a3 + 124);
  *((_DWORD *)v13 + 32) = *(_DWORD *)(a3 + 128);
  *((_DWORD *)v13 + 33) = *(_DWORD *)(a3 + 132);
  *((_DWORD *)v13 + 34) = *(_DWORD *)(a3 + 136);
  *((_BYTE *)v13 + 140) = *(_BYTE *)(a3 + 140);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<CCursorState::MonitorData *>(v16, a2, v12);
    v15 = a1[1];
    v14 = v13 + 18;
    v16 = a2;
  }
  std::_Uninitialized_move<CCursorState::MonitorData *>(v16, v15, v14);
  std::vector<CCursorState::MonitorData>::_Change_array((__int64)a1, (__int64)v12, v8, v11);
  return v13;
}
