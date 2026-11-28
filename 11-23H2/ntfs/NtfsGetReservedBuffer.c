/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C002146C
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00212B0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004F450 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0021504 (NtfsAcquireReservedBufferThread.c)
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // r8
  int v5; // r10d
  __int64 *result; // rax
  __int64 v7; // r9

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 5592LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return (__int64 *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 5592LL) + 128LL);
    }
    else if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C00A83B8, a2, (unsigned __int16)a2, a1) )
    {
      if ( v4 == 3 )
      {
        result = &qword_1C00A8490;
LABEL_6:
        dword_1C00A8438 += v5;
        return result;
      }
      if ( !dword_1C00A8438 )
      {
        result = &qword_1C00A8478;
        goto LABEL_6;
      }
      if ( dword_1C00A8438 == v5 )
      {
        result = &qword_1C00A84C0;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
