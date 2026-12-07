/*
 * XREFs of NtfsBlockOnReservedBuffer
 * Callers:
 *     NtfsCreateMdlAndBuffer
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     NtfsGetReservedBuffer
 */

__int64 *__fastcall NtfsBlockOnReservedBuffer(__int64 a1, __int16 a2)
{
  int *v4; // rbx
  __int64 *ReservedBuffer; // rbp

  if ( a2 == 1 )
  {
    v4 = *(int **)(*(_QWORD *)(a1 + 96) + 5592LL);
  }
  else
  {
    v4 = &dword_1C00A83B8;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 4), 1u);
  *((_BYTE *)v4 + 120) = 1;
  while ( 1 )
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a2);
    if ( ReservedBuffer )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( !ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 4)) )
  {
    *((_BYTE *)v4 + 120) = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 4));
  return ReservedBuffer;
}
