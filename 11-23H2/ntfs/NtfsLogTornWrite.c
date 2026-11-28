/*
 * XREFs of NtfsLogTornWrite @ 0x1C0220AB0
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsTestTornWriteLru @ 0x1C0223EB0 (NtfsTestTornWriteLru.c)
 */

void __fastcall NtfsLogTornWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int64 a8)
{
  char *v12; // rbx
  _QWORD *v13; // rsi
  char *PoolWithTag; // rax
  __int64 v15; // rdx
  unsigned int v16; // eax
  size_t v17; // r8
  unsigned __int16 v18; // cx

  v12 = 0LL;
  v13 = *(_QWORD **)(a2 + 184);
  if ( (unsigned int)NtfsTestTornWriteLru(v13, *(_QWORD *)(a2 + 176) + 8LL) == -1073741275 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0xB0uLL, 0x4446744Eu);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0xB0uLL);
      v15 = v13[31];
      if ( v15 )
      {
        v16 = *(unsigned __int16 *)(v15 + 6);
        if ( v16 > 0x40 || (v16 & 1) != 0 )
          v17 = 0LL;
        else
          v17 = *(unsigned __int16 *)(v15 + 6);
        memmove(v12 + 12, (const void *)(v15 + 32), v17);
        v18 = *(_WORD *)(v13[31] + 6LL);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        *((_WORD *)v12 + 85) = v18 >> 1;
      }
      *(_QWORD *)(v12 + 140) = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
      *((_QWORD *)v12 + 19) = a3;
      *((_DWORD *)v12 + 40) = a4;
      *((_WORD *)v12 + 82) = a5;
      *((_WORD *)v12 + 83) = a6;
      *((_WORD *)v12 + 84) = a7;
      if ( a2 == v13[6] || a2 == v13[7] )
      {
        v12[172] = 1;
        *((_WORD *)v12 + 2) = *(_WORD *)(a8 + 42);
        *(_DWORD *)v12 = *(_DWORD *)(a8 + 44);
        *((_WORD *)v12 + 3) = *(_WORD *)(a8 + 16);
        if ( (*(_QWORD *)(a8 + 32) & 0xFFFFFFFFFFFFLL) != 0 )
          v12[8] = 1;
      }
      NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))NtfsLogTornWriteWorker, v12, 30);
      v12 = 0LL;
    }
  }
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
