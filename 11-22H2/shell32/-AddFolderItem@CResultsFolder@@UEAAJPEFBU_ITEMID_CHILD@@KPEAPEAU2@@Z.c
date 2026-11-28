/*
 * XREFs of ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x1804BD3E0
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804BD490 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1804C0A20 (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1804C020C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 */

__int64 __fastcall CResultsFolder::AddFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  int v6; // esi
  __int64 v7; // rcx
  struct _ITEMID_CHILD *v8; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    v6 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 13);
      v8 = (struct _ITEMID_CHILD *)pv;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _BYTE *))(*(_QWORD *)v7 + 64LL))(v7, pv, v11);
      if ( v6 >= 0 && a4 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
      CoTaskMemFree(v8);
    }
  }
  return (unsigned int)v6;
}
