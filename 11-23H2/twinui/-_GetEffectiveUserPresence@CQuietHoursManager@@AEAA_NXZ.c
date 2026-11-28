/*
 * XREFs of ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x18001E144
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18001DEA0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CQuietHoursManager::_GetEffectiveUserPresence(CQuietHoursManager *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 175) || *((_BYTE *)this + 176) )
    return 1;
  return result;
}
