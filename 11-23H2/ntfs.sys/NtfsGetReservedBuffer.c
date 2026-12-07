/*
 * XREFs of NtfsGetReservedBuffer
 * Callers:
 *     NtfsBlockOnReservedBuffer
 *     NtfsCreateMdlAndBuffer
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     NtfsAcquireReservedBufferThread
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int16 a2)
{
  __int64 v2; // rcx
  __int16 v3; // r8
  int v4; // r10d
  __int64 *result; // rax
  __int64 v6; // r9

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 5592LL);
  if ( *(struct _KTHREAD **)(v2 + 8) != KeGetCurrentThread() )
  {
    if ( a2 == 1 )
    {
      if ( NtfsAcquireReservedBufferThread(v2) )
      {
        return (__int64 *)(*(_QWORD *)(*(_QWORD *)(v6 + 96) + 5592LL) + 128LL);
      }
    }
    else if ( NtfsAcquireReservedBufferThread((__int64)&dword_1C00A83B8) )
    {
      if ( v3 == 3 )
      {
        result = &qword_1C00A8490;
LABEL_6:
        dword_1C00A8438 += v4;
        return result;
      }
      if ( !dword_1C00A8438 )
      {
        result = &qword_1C00A8478;
        goto LABEL_6;
      }
      if ( dword_1C00A8438 == v4 )
      {
        result = &qword_1C00A84C0;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
