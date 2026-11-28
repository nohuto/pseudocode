/*
 * XREFs of ?GetParentAndItem@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1805AF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ILCloneFirst @ 0x1800D57C0 (ILCloneFirst.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderItem::GetParentAndItem(
        CFolderItem *this,
        LPVOID *a2,
        struct IShellFolder **a3,
        LPITEMIDLIST *a4)
{
  const ITEMIDLIST *v8; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  __int64 v10; // rax
  void (__fastcall ***v11)(_QWORD, GUID *, struct IShellFolder **); // rcx

  if ( a2 )
  {
    v8 = *(const ITEMIDLIST **)(*((_QWORD *)this + 7) + 128LL);
    if ( v8 )
      v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v8);
    else
      v9 = 0LL;
    *a2 = v9;
  }
  if ( a3 )
  {
    *a3 = 0LL;
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
    {
      v11 = *(void (__fastcall ****)(_QWORD, GUID *, struct IShellFolder **))(v10 + 104);
      if ( v11 )
        (**v11)(v11, &GUID_000214e6_0000_0000_c000_000000000046, a3);
    }
  }
  if ( a4 )
    *a4 = ILCloneFirst(*((LPCITEMIDLIST *)this + 8));
  if ( !a2 || *a2 )
  {
    if ( a3 && !*a3 )
    {
LABEL_19:
      if ( *a3 )
        ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      goto LABEL_21;
    }
    if ( !a4 || *a4 )
      return 0LL;
  }
  if ( a3 )
    goto LABEL_19;
LABEL_21:
  if ( a2 )
    CoTaskMemFree(*a2);
  if ( a4 )
    CoTaskMemFree(*a4);
  return 2147942414LL;
}
