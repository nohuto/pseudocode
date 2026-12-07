/*
 * XREFs of ?_IsOurColumn@CMergedFolder@@IEAAHI@Z
 * Callers:
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_IsOurColumn(CMergedFolder *this, unsigned int a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 26) == -1 )
  {
    return 0LL;
  }
  if ( a2 < *((_DWORD *)this + 26) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( a2 != *((_DWORD *)this + 26) )
  {
    return 0LL;
  }
  return result;
}
