/*
 * XREFs of sub_18007CCC8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CCC8(RTL_SRWLOCK *a1)
{
  char v1; // of

  if ( !v1 )
  {
    JUMPOUT(0x18007CD35LL);
  }
  return CQuietHoursManager::Refresh(a1);
}
