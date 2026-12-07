/*
 * XREFs of ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z
 * Callers:
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z
 * Callees:
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall wil::ShellItemPropertyStoreHelper::SetShellItemAsIdList<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        IUnknown *a3)
{
  int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  v5 = SHGetIDListFromObject(a3, &ppidl);
  if ( v5 >= 0 )
  {
    v6 = *((_DWORD *)a2 + 4);
    v8 = *a2;
    v9 = v6;
    v5 = wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
           a1,
           (__int64)&v8,
           (const struct _ITEMIDLIST_RELATIVE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
