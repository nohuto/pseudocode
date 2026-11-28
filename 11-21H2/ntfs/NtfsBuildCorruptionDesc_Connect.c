/*
 * XREFs of NtfsBuildCorruptionDesc_Connect @ 0x1C0208634
 * Callers:
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C020CCA8 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v9; // r14
  unsigned __int8 v11; // bp
  __int64 v13; // rdi
  int v14; // r13d
  unsigned int v15; // r15d
  __int64 result; // rax
  __int64 v17; // rsi

  v9 = *a1;
  v11 = a5;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 42;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  v17 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v13 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v15;
    *(_DWORD *)v13 = 15;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v13 + 22), Src, 2LL * a5);
      v11 = *(_BYTE *)(v13 + 21);
    }
    if ( a7 )
      v17 = *a7;
    *(_QWORD *)(v13 + 2LL * v11 + 22) = v17;
    *(_DWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 21) + 30) = 1;
    result = 0LL;
    *(_QWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 21) + 34) = *a9;
  }
  return result;
}
