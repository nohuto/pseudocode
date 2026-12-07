/*
 * XREFs of BgkSetDisplayOwnership
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 */

__int64 __fastcall BgkSetDisplayOwnership(char a1)
{
  return BgkNotifyDisplayOwnershipChange(a1, 0LL);
}
