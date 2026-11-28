/*
 * XREFs of FsLibIoPerfSummarizeIoTypeData @ 0x1C0171630
 * Callers:
 *     FsLibIoPerfSummarizeVolumeData @ 0x1C01714B4 (FsLibIoPerfSummarizeVolumeData.c)
 * Callees:
 *     FsLibPrintTimeInterval @ 0x1C003388C (FsLibPrintTimeInterval.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     FsLibIoPerfSummarizeStoreResult @ 0x1C01717B4 (FsLibIoPerfSummarizeStoreResult.c)
 */

void *__fastcall FsLibIoPerfSummarizeIoTypeData(__int64 a1, char *a2, char *a3, unsigned __int16 *a4)
{
  unsigned int v4; // r14d
  __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned __int16 *v7; // r13
  int v8; // r12d
  __int64 v10; // rsi
  unsigned int v11; // ebp
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v23; // rax
  __int64 v24; // rax

  v4 = a4[1];
  v5 = 0LL;
  v6 = *((_DWORD *)a4 + 10);
  v7 = a4;
  v8 = *a4;
  v10 = 0LL;
  v11 = 0;
  if ( a4[1] )
  {
    do
    {
      FsLibIoPerfSummarizeStoreResult(v6, &a3[v8 * v11], &a2[v8 * v11], a1);
      ++v11;
    }
    while ( v11 < v4 );
    v7 = a4;
    v10 = 0LL;
  }
  v14 = 0;
  if ( *(_WORD *)(a1 + 32) )
  {
    v15 = *(_QWORD *)(a1 + 16);
    do
    {
      v16 = v14;
      v17 = *(_QWORD *)(v15 + 8LL * v14);
      if ( v17 >= 0x225C17D04LL )
        v18 = 1000000000 * (*(_QWORD *)(v15 + 8LL * v14) / (unsigned __int64)qword_1C00A8EE0);
      else
        v18 = 1000000000 * v17 / qword_1C00A8EE0;
      *(_QWORD *)(v15 + 8LL * v14++) = v18;
      v15 = *(_QWORD *)(a1 + 16);
      v10 += *(_QWORD *)(v15 + 8 * v16);
    }
    while ( v14 < *(unsigned __int16 *)(a1 + 32) );
  }
  v19 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 48) = v10;
  if ( v19 > 0 )
    v20 = v10 / v19;
  else
    v20 = 0LL;
  *(_QWORD *)(a1 + 56) = v20;
  FsLibPrintTimeInterval(v20, 0, (wchar_t *)(a1 + 64));
  if ( v10 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    if ( v23 >= 0x225C17D04LL )
      v21 = 1000000000 * (v23 / v10);
    else
      v21 = 1000000000 * v23 / v10;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(a1 + 168) = v21;
  if ( v10 )
  {
    v24 = *(_QWORD *)(a1 + 176);
    if ( v24 >= 0x225C17D04LL )
      v5 = 1000000000 * (v24 / v10);
    else
      v5 = 1000000000 * v24 / v10;
  }
  *(_QWORD *)(a1 + 184) = v5;
  return memmove(a3, a2, *((unsigned int *)v7 + 2));
}
