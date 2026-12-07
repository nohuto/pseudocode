/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     GetUrlTargetForItem
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this == 31 )
  {
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  }
  result = &pszStart;
  if ( *((_QWORD *)this + 1) )
  {
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  }
  return result;
}
