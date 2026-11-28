/*
 * XREFs of ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804AD920
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804B2088 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::SetIDList(CListViewHost *this, const ITEMIDLIST *a2)
{
  LPCITEMIDLIST *v2; // r14
  HRESULT v4; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v2 = (LPCITEMIDLIST *)((char *)this + 760);
  if ( Pidl_Set((volatile __int64 *)this + 95, a2) )
  {
    v4 = 0;
    if ( !*((_QWORD *)this + 91) )
      goto LABEL_11;
    v4 = SHBindToFolderIDListParentEx(0LL, *v2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             ppidlLast,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v8)(
               v8,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &punk);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPCITEMIDLIST *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &ppidlLast);
          if ( v4 >= 0 )
          {
            IUnknown_Set((IUnknown **)this + 90, (IUnknown *)ppidlLast);
            IUnknown_Set((IUnknown **)this + 91, punk);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v4 >= 0 )
LABEL_11:
        CListViewHost::_UpdateFilterColumnUI((CListViewHost *)((char *)this - 104));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
