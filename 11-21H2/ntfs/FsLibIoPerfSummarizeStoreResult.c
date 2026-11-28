/*
 * XREFs of FsLibIoPerfSummarizeStoreResult @ 0x1C01717B4
 * Callers:
 *     FsLibIoPerfSummarizeIoTypeData @ 0x1C0171630 (FsLibIoPerfSummarizeIoTypeData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibIoPerfSummarizeStoreResult(int a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // r11
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx

  v5 = *a3 - *a2;
  *(_QWORD *)(*(_QWORD *)a4 + 8LL * (unsigned __int16)(*(_WORD *)(a4 + 36))++) = v5;
  *(_QWORD *)(a4 + 40) += v5;
  result = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(result + 8LL * (unsigned __int16)(*(_WORD *)(a4 + 32))++) = a3[1] - a2[1];
  if ( a1 == 1 )
  {
    v7 = a3[2] - a2[2];
    result = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(result + 8LL * *(unsigned __int16 *)(a4 + 34)) = v7;
    *(_QWORD *)(a4 + 176) += v7;
    ++*(_WORD *)(a4 + 34);
  }
  else if ( a1 == 2 )
  {
    v8 = a3[2] - a2[2];
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL * *(unsigned __int16 *)(a4 + 34)) = v8;
    *(_QWORD *)(a4 + 176) += v8;
    ++*(_WORD *)(a4 + 34);
    v9 = a3[3] - a2[3];
    result = *(_QWORD *)(a4 + 24);
    *(_QWORD *)(result + 8LL * *(unsigned __int16 *)(a4 + 38)) = v9;
    *(_QWORD *)(a4 + 192) += v9;
    ++*(_WORD *)(a4 + 38);
  }
  return result;
}
