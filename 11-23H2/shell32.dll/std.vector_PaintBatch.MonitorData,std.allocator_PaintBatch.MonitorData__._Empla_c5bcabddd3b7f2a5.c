/*
 * XREFs of ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 */

__int64 *__fastcall std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  SIZE_T size_of; // rax
  __int64 *v14; // rsi
  __int64 *v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // r9
  _QWORD *v18; // rcx
  char *v20; // rdx
  char *v21; // r8
  __int64 v22; // rax

  v6 = (unsigned __int128)((a2 - *(_QWORD *)a1) * (__int128)0x6666666666666667LL) >> 64;
  v7 = ((unsigned __int64)v6 >> 63) + (v6 >> 4);
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v9 = 0x666666666666666LL;
  if ( v8 == 0x666666666666666LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v10 = v8 + 1;
  v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0x666666666666666LL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
    {
      v9 = v10;
    }
  }
  size_of = std::_Get_size_of_n<40>(v9);
  v14 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = &v14[5 * v7];
  v16 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *v15 = v16;
  *((_DWORD *)v15 + 2) = *(_DWORD *)(a3 + 8);
  *(_OWORD *)((char *)v15 + 12) = *(_OWORD *)(a3 + 12);
  *((_DWORD *)v15 + 7) = *(_DWORD *)(a3 + 28);
  *((_BYTE *)v15 + 32) = *(_BYTE *)(a3 + 32);
  v17 = *(_QWORD **)(a1 + 8);
  v18 = *(_QWORD **)a1;
  if ( (_QWORD *)a2 == v17 )
  {
    if ( v18 != v17 )
    {
      v20 = (char *)v14 + 12;
      v21 = (char *)v18 + 12;
      do
      {
        v22 = *v18;
        *v18 = 0LL;
        *(_QWORD *)(v20 - 12) = v22;
        *((_DWORD *)v20 - 1) = *((_DWORD *)v21 - 1);
        *(_OWORD *)v20 = *(_OWORD *)v21;
        *((_DWORD *)v20 + 4) = *((_DWORD *)v21 + 4);
        v20[20] = v21[20];
        v20 += 40;
        v18 += 5;
        v21 += 40;
      }
      while ( v18 != v17 );
    }
  }
  else
  {
    std::_Uninitialized_move<PaintBatch::MonitorData *>((__int64)v18, a2, v14);
    std::_Uninitialized_move<PaintBatch::MonitorData *>(a2, *(_QWORD *)(a1 + 8), v15 + 5);
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(*(__int64 **)a1, *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
  }
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 8) = &v14[5 * v10];
  *(_QWORD *)(a1 + 16) = &v14[5 * v9];
  return v15;
}
