/*
 * XREFs of DeviceControlCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceControlCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  if ( a3 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  }
  return 0LL;
}
