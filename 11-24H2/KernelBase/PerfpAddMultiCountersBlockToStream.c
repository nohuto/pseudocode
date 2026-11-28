/*
 * XREFs of PerfpAddMultiCountersBlockToStream @ 0x180098F24
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180098658 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     StmAlignSize @ 0x180098E30 (StmAlignSize.c)
 *     StmpStreamAllocateNewChunk @ 0x18009914C (StmpStreamAllocateNewChunk.c)
 *     StmReserve @ 0x1800991B0 (StmReserve.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

ULONG __fastcall PerfpAddMultiCountersBlockToStream(__int64 a1, __int64 a2)
{
  int v4; // eax
  _DWORD *v5; // r14
  unsigned int v6; // ebp
  unsigned int v7; // r12d
  char *v8; // r13
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edi
  NTSTATUS v12; // ecx
  _DWORD *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = StmReserve(&v14, a1, 8LL);
  if ( v4 < 0 )
    goto LABEL_18;
  v5 = v14;
  v14[1] = *(_DWORD *)(a2 + 224);
  *v5 = ((4 * *(_DWORD *)(a2 + 224) + 7) & 0xFFFFFFF8) + 8;
  v6 = 0;
LABEL_3:
  if ( v6 < v5[1] )
  {
    if ( *(_DWORD *)(a1 + 28) >= 0xFFFFFFFC )
    {
      v12 = -1073741675;
    }
    else
    {
      v7 = 4;
      v8 = (char *)(a2 + 32LL * v6 + 232);
      while ( 1 )
      {
        if ( !v7 )
        {
          ++v6;
          goto LABEL_3;
        }
        v9 = *(_QWORD *)(a1 + 16);
        if ( (!v9 || !*(_DWORD *)(v9 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
          break;
        v10 = *(_QWORD *)(a1 + 16);
        v11 = *(_DWORD *)(v10 + 16);
        if ( v7 < v11 )
          v11 = v7;
        memcpy_0((void *)(*(unsigned int *)(v10 + 20) + v10 + 24), v8, v11);
        v8 += v11;
        v7 -= v11;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v11;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v11;
        *(_DWORD *)(a1 + 28) += v11;
      }
      v12 = -1073741801;
    }
    return RtlNtStatusToDosError(v12);
  }
  v4 = StmAlignSize(a1);
  if ( v4 < 0 )
  {
LABEL_18:
    v12 = v4;
    return RtlNtStatusToDosError(v12);
  }
  return 0;
}
