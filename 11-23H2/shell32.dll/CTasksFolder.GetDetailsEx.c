/*
 * XREFs of ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     IsEqualGUID
 */

__int64 __fastcall CTasksFolder::GetDetailsEx(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int PropertyFromIDList; // r10d

  PropertyFromIDList = -2147024809;
  if ( a3 )
  {
    PropertyFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
                           (unsigned __int16 *)a2,
                           (__int64)a3,
                           a4);
    if ( PropertyFromIDList < 0 && a3->pid == 18 && IsEqualGUID(a3, &PKEY_ApplicationName) )
    {
      return (unsigned int)CTasksFolder::_GetTaskAppName(this, a2, a4);
    }
  }
  return (unsigned int)PropertyFromIDList;
}
