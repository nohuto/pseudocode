/*
 * XREFs of InterruptingExecutingUserClick @ 0x1805907E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingExecutingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 7;
}
