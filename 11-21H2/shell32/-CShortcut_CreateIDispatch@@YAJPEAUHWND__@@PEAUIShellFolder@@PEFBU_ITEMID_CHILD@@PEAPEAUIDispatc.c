/*
 * XREFs of ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x1805B5E84
 * Callers:
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805B0390 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x1805B6068 (-Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x1805B6150 (-Release@CShortcut@@UEAAKXZ.c)
 */

__int64 __fastcall CShortcut_CreateIDispatch(
        HWND a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IDispatch **ppv)
{
  int v9; // edi
  _QWORD *v10; // rax
  CShortcut *v11; // rbx
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  if ( !ppv )
    return 2147942487LL;
  v9 = -2147024882;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv = v10;
  v11 = (CShortcut *)v10;
  if ( !v10 )
    goto LABEL_9;
  *((_DWORD *)v10 + 4) = 0;
  v10[4] = &IID_IShellLinkDual2;
  v10[5] = &LIBID_Shell32;
  *((_DWORD *)v10 + 12) = 1;
  v10[7] = 0LL;
  *v10 = &CShortcut::`vftable'{for `IShellLinkDual2'};
  v10[1] = &CShortcut::`vftable'{for `CObjectSafety'};
  v10[3] = &CShortcut::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)v10 + 16) = 1;
  v10[9] = 0LL;
  v10[10] = 0LL;
  v9 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v9 = CShortcut::Init(v11, a1, a2, (struct _ITEMID_CHILD *)pv);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_180630CF0, &GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
    CoTaskMemFree(pv);
  }
  CShortcut::Release(v11);
  if ( v9 < 0 )
LABEL_9:
    *ppv = 0LL;
  return (unsigned int)v9;
}
