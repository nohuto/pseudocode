/*
 * XREFs of PoFxQueryCurrentComponentPerfState
 * Callers:
 *     <none>
 * Callees:
 *     PopFxQueryCurrentComponentPerfState
 */

NTSTATUS PoFxQueryCurrentComponentPerfState(
        POHANDLE Handle,
        ULONG Flags,
        ULONG Component,
        ULONG SetIndex,
        PULONGLONG CurrentPerf)
{
  __int64 v5; // rdx

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Component >= *((_DWORD *)Handle + 207) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  _mm_lfence();
  v5 = *(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * Component);
  if ( !*(_QWORD *)(v5 + 424) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopFxQueryCurrentComponentPerfState((__int64)Handle, v5, SetIndex, 0, CurrentPerf, 0LL);
  return 0;
}
