/*
 * XREFs of NtfsGetVcbFromDeviceObject @ 0x1C005ED64
 * Callers:
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C00263E0 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0028720 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371C0 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall NtfsGetVcbFromDeviceObject(__int64 a1)
{
  _WORD *result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)(a1 + 2) >= 0x3000u )
    {
      result = (_WORD *)(a1 + 384);
      if ( a1 == -384 || *result != 1793 )
        return 0LL;
    }
  }
  return result;
}
