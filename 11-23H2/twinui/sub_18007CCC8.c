/*
 * XREFs of sub_18007CCC8 @ 0x18007CCC8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CCC8(CQuietHoursManager *a1)
{
  char v1; // of

  if ( !v1 )
    JUMPOUT(0x18007CD35LL);
  return CQuietHoursManager::Refresh(a1);
}
