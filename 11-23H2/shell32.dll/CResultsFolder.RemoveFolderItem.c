/*
 * XREFs of ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::RemoveFolderItem(CResultsFolder *this, const ITEMIDLIST *a2, unsigned int a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    v4 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**((_QWORD **)this + 13) + 80LL))(
             *((_QWORD *)this + 13),
             pv,
             v7);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
