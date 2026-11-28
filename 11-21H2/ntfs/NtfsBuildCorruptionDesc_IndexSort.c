/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSort @ 0x1C0208B98
 * Callers:
 *     NtfsAttachCorruption_IndexSort @ 0x1C02072C4 (NtfsAttachCorruption_IndexSort.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C020CCA8 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSort(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8)
{
  __int64 v8; // rbp
  unsigned __int8 v10; // si
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // r14d
  __int64 result; // rax

  v8 = *a1;
  v10 = a5;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 34;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v13 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v15;
    *(_DWORD *)v13 = 18;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v13 + 22), Src, 2LL * a5);
      v10 = *(_BYTE *)(v13 + 21);
    }
    *(_QWORD *)(v13 + 2LL * v10 + 22) = a7;
    *(_DWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 21) + 30) = a8;
    return 0LL;
  }
  return result;
}
