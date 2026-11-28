/*
 * XREFs of sub_18007CDD8 @ 0x18007CDD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CDD8(CQuietHoursManager *a1)
{
  char v1; // of

  if ( !v1 )
    JUMPOUT(0x18007CE45LL);
  return CQuietHoursManager::Refresh(a1);
}
