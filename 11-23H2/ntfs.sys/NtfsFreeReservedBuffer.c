/*
 * XREFs of NtfsFreeReservedBuffer
 * Callers:
 *     NtfsDeleteMdlAndBuffer
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsNonCachedIo
 *     NtfsPrepareCompressedWriteBuffer
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( a2 == qword_1C00A8490 || a2 == qword_1C00A8478 || a2 == qword_1C00A84C0 )
  {
    if ( !--dword_1C00A8438 )
    {
      _InterlockedExchange64(&qword_1C00A83C0, 0LL);
    }
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 5592);
  if ( a2 == *(_QWORD *)(v3 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v3 + 8), 0LL);
    return 1;
  }
  return 0;
}
