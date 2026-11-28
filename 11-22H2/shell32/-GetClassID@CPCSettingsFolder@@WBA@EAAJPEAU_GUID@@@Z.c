/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x18016D430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CPCSettingsFolder::GetClassID((CPCSettingsFolder *)(a1 - 16), a2);
}
