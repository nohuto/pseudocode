/*
 * XREFs of NtfsPnpCompletionRoutine @ 0x1C002BDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPnpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
