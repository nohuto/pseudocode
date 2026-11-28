/*
 * XREFs of ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18047DC80
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1801C5E0C (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST__ea_1801C5E0C.c)
 *     ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x18047F88C (-_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CTasksFolder::GetDetailsEx(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        GUID *rguid1,
        struct tagVARIANT *a4)
{
  int PropertyFromIDList; // r10d

  PropertyFromIDList = -2147024809;
  if ( rguid1 )
  {
    PropertyFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList((__int64)a2, (__int64)rguid1, a4);
    if ( PropertyFromIDList < 0 && rguid1[1].Data1 == 18 && IsEqualGUID(rguid1, &PKEY_ApplicationName.fmtid) )
      return (unsigned int)CTasksFolder::_GetTaskAppName(this, a2, a4);
  }
  return (unsigned int)PropertyFromIDList;
}
