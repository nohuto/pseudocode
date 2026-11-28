/*
 * XREFs of InterruptingPausingUserClick @ 0x180590840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingPausingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 6;
}
