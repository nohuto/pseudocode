/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0208C78
 * Callers:
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C020753C (NtfsAttachCorruption_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C020CCA8 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSubtree(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned __int16 a7,
        void *a8)
{
  __int64 v8; // rbp
  unsigned __int8 v10; // si
  __int64 v12; // rdi
  int v13; // r13d
  unsigned int v14; // r15d
  __int64 result; // rax

  v8 = *a1;
  v10 = a5;
  v12 = *a1 + 24;
  v13 = a7 + 2 * (a5 + 12);
  v14 = v13 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v12 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v14;
    *(_DWORD *)v12 = 11;
    *(_DWORD *)(v12 + 4) = v13;
    *(_QWORD *)(v12 + 8) = a3;
    *(_DWORD *)(v12 + 16) = a4;
    *(_BYTE *)(v12 + 20) = 0;
    *(_BYTE *)(v12 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v12 + 22), Src, 2LL * a5);
      v10 = *(_BYTE *)(v12 + 21);
    }
    *(_WORD *)(v12 + 2LL * v10 + 22) = a7;
    if ( a7 )
      memmove((void *)(v12 + 2 * (*(unsigned __int8 *)(v12 + 21) + 12LL)), a8, a7);
    return 0LL;
  }
  return result;
}
