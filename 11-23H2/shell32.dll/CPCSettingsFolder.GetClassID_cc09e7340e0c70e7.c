/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@WBI@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CPCSettingsFolder@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CPCSettingsFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CPCSettingsFolder::GetClassID((CPCSettingsFolder *)(a1 - 24), a2);
}
