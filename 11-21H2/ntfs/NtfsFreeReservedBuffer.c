/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0003C5C
 * Callers:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003CB0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C00A44A8 || a2 == qword_1C00A4490 || a2 == qword_1C00A44D8 )
  {
    if ( !--dword_1C00A4450 )
      _InterlockedExchange64(&qword_1C00A43D8, 0LL);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 5576);
    if ( a2 != *(_QWORD *)(v2 + 128) )
      return 0;
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
  }
  return 1;
}
