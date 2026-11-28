/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802C9174
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802C8D40 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CB99C (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetUrlTargetForItem @ 0x180523C54 (GetUrlTargetForItem.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  result = &pszStart;
  if ( *((_QWORD *)this + 1) )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  return result;
}
