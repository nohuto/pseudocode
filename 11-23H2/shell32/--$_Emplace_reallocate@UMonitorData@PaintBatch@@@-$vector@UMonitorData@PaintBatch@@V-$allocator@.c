/*
 * XREFs of ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x1800C3170
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C3088 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180080384 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1805FB0E0 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 *     ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1805FB2EC (--$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@.c)
 */

char *__fastcall std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  SIZE_T size_of; // rax
  char *v14; // rsi
  char *v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // r9
  _QWORD *v18; // rcx
  char *v20; // rdx
  char *v21; // r8
  __int64 v22; // rax

  v6 = (unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x6666666666666667LL) >> 64;
  v7 = ((unsigned __int64)v6 >> 63) + (v6 >> 4);
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v9 = 0x666666666666666LL;
  if ( v8 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0x666666666666666LL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<40>(v9);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = &v14[40 * v7];
  v16 = *a3;
  *a3 = 0LL;
  *(_QWORD *)v15 = v16;
  *((_DWORD *)v15 + 2) = *((_DWORD *)a3 + 2);
  *(_OWORD *)(v15 + 12) = *(_OWORD *)((char *)a3 + 12);
  *((_DWORD *)v15 + 7) = *((_DWORD *)a3 + 7);
  v15[32] = *((_BYTE *)a3 + 32);
  v17 = (_QWORD *)a1[1];
  v18 = (_QWORD *)*a1;
  if ( a2 == v17 )
  {
    if ( v18 != v17 )
    {
      v20 = v14 + 12;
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
    std::_Uninitialized_move<PaintBatch::MonitorData *>(v18, a2, v14);
    std::_Uninitialized_move<PaintBatch::MonitorData *>(a2, a1[1], v15 + 40);
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(*a1, a1[1]);
    std::_Deallocate<16,0>(*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
  }
  *a1 = v14;
  a1[1] = &v14[40 * v10];
  a1[2] = &v14[40 * v9];
  return v15;
}
