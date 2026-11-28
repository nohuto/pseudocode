/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C000467C
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x1C00044D0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004C570 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0004714 (NtfsAcquireReservedBufferThread.c)
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 *result; // rax
  __int16 v6; // r8
  int v7; // r10d

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 5576LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return (__int64 *)(*(_QWORD *)(*(_QWORD *)(v4 + 96) + 5576LL) + 128LL);
      return 0LL;
    }
    if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C00A43D0, a2, (unsigned __int16)a2, a1) )
    {
      if ( v6 == 3 )
      {
        result = &qword_1C00A44A8;
        goto LABEL_9;
      }
      if ( !dword_1C00A4450 )
      {
        result = &qword_1C00A4490;
LABEL_9:
        dword_1C00A4450 += v7;
        return result;
      }
      if ( dword_1C00A4450 == v7 )
      {
        result = &qword_1C00A44D8;
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
