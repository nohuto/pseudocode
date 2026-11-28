/*
 * XREFs of NtfsGetVcbFromDeviceObject @ 0x1C005CB5C
 * Callers:
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C0025410 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0027940 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00378E0 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall NtfsGetVcbFromDeviceObject(__int64 a1)
{
  _WORD *result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)(a1 + 2) >= 0x2F00u )
    {
      result = (_WORD *)(a1 + 384);
      if ( a1 == -384 || *result != 1793 )
        return 0LL;
    }
  }
  return result;
}
