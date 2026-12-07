/*
 * XREFs of ExpPartitionCreateThreadIfNecessary
 * Callers:
 *     ExpTryQueueWorkItem
 * Callees:
 *     ExpNewThreadNecessary
 *     KeSetEvent
 */

char __fastcall ExpPartitionCreateThreadIfNecessary(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned __int16 *v4; // r9
  __int64 v5; // r10

  result = ExpNewThreadNecessary(a3, *(_DWORD *)(a3 + 720));
  if ( result )
  {
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 8LL * *v4) + 16LL), 0, 0);
  }
  return result;
}
