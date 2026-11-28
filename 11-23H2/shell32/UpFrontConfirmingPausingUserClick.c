/*
 * XREFs of UpFrontConfirmingPausingUserClick @ 0x180590020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UpFrontConfirmingPausingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 4 && *(_DWORD *)(a1 + 12) == 6;
}
