/*
 * XREFs of ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032CEA0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180022C1C (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x180330220 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180330C18 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 */

__int64 __fastcall CExplorerBrowser::FoundItem(CExplorerBrowser *this, IUnknown *a2, const struct _ITEMID_CHILD *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r14d
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rsi
  __int64 v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_DWORD *)this + 104) || *((_DWORD *)this + 66) || *((_DWORD *)this + 67) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this - 13),
              &CLSID_FolderViewHost,
              &GUID_d92995f8_cf5e_4a76_bf59_ead39ea2b97e,
              &ppvOut) < 0
         || (v6 = (*(__int64 (__fastcall **)(void *, IUnknown *, const struct _ITEMID_CHILD *))(*(_QWORD *)ppvOut + 24LL))(
                    ppvOut,
                    a2,
                    a3),
             (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
             v6 != 1) )
  {
    v6 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v6 >= 0 )
    {
      v8 = *((_QWORD *)this + 50);
      v9 = 1;
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      if ( v8 )
      {
        if ( (int)CIDLTree::MatchOne(v8, v7, pv, &v14) < 0 )
          v9 = 0;
        else
          CIDLTree::RemoveData(*((CIDLTree **)this + 50), v10, v11);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *, LPVOID *))(**((_QWORD **)this + 49)
                                                                                            + 32LL))(
             *((_QWORD *)this + 49),
             v10,
             &pv);
      if ( v6 >= 0 && v9 )
      {
        v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
               *((_QWORD *)this + 9),
               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               &v14);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 128LL))(v14, 1LL, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)v6;
}
