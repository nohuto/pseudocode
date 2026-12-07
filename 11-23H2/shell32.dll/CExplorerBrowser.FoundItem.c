/*
 * XREFs of ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CExplorerBrowser::FoundItem(CExplorerBrowser *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  CIDLNode **v8; // rcx
  int v9; // r14d
  ITEMIDLIST *v10; // rsi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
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
         || (v6 = (*(__int64 (__fastcall **)(void *, IUnknown *, const ITEMIDLIST *))(*(_QWORD *)ppvOut + 24LL))(
                    ppvOut,
                    a2,
                    a3),
             (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
             v6 != 1) )
  {
    v6 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v6 >= 0 )
    {
      v8 = (CIDLNode **)*((_QWORD *)this + 50);
      v9 = 1;
      v10 = (ITEMIDLIST *)pv;
      if ( v8 )
      {
        if ( (int)CIDLTree::MatchOne(v8, v7, (ITEMIDLIST *)pv, &v13) < 0 )
        {
          v9 = 0;
        }
        else
        {
          CIDLTree::RemoveData(*((CIDLNode ***)this + 50), v10);
        }
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, ITEMIDLIST *, LPVOID *))(**((_QWORD **)this + 49) + 32LL))(
             *((_QWORD *)this + 49),
             v10,
             &pv);
      if ( v6 >= 0 && v9 )
      {
        v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
               *((_QWORD *)this + 9),
               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
               &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 128LL))(v13, 1LL, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)v6;
}
