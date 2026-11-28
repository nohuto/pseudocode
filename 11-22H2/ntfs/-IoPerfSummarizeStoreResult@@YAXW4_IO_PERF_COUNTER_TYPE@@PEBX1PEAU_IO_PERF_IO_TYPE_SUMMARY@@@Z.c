/*
 * XREFs of ?IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z @ 0x1C017C680
 * Callers:
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C580 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x1C002BE38 (IoPerfComputeLargeRatio.c)
 */

__int64 __fastcall IoPerfSummarizeStoreResult(int a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx

  v8 = *a3 - *a2;
  result = IoPerfComputeLargeRatio(a3[1] - a2[1], (__int64)a2, qword_1C00ACEE0);
  *(_QWORD *)(*(_QWORD *)a4 + 8LL * *(unsigned __int16 *)(a4 + 36)) = v8;
  v10 = *(unsigned __int16 *)(a4 + 32);
  *(_QWORD *)(a4 + 40) += v8;
  ++*(_WORD *)(a4 + 36);
  *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8 * v10) = result;
  *(_QWORD *)(a4 + 48) += result;
  ++*(_WORD *)(a4 + 32);
  v11 = a1 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v13 = a3[2] - a2[2];
      *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL * *(unsigned __int16 *)(a4 + 34)) = v13;
      *(_QWORD *)(a4 + 288) += v13;
      ++*(_WORD *)(a4 + 34);
      v14 = a3[3] - a2[3];
      result = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(result + 8LL * *(unsigned __int16 *)(a4 + 38)) = v14;
      *(_QWORD *)(a4 + 304) += v14;
      ++*(_WORD *)(a4 + 38);
    }
  }
  else
  {
    v12 = a3[2] - a2[2];
    result = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(result + 8LL * *(unsigned __int16 *)(a4 + 34)) = v12;
    *(_QWORD *)(a4 + 288) += v12;
    ++*(_WORD *)(a4 + 34);
  }
  return result;
}
