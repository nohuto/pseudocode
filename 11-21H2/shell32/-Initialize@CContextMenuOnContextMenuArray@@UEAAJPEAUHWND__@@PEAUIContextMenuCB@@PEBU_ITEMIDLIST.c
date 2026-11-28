/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x180598C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        HWND a2,
        struct IContextMenuCB *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct IShellFolder *a5,
        unsigned int a6,
        const struct _ITEMID_CHILD *const *a7,
        struct IUnknown *a8,
        unsigned int a9,
        HKEY *a10)
{
  __int64 v10; // rbx
  HKEY *v15; // r15
  unsigned int v16; // r12d
  struct IUnknown *v17; // r13
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    v15 = a10;
    v16 = a9;
    v17 = a8;
    do
    {
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + v10 + 7))(
             *((_QWORD *)this + v10 + 7),
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v19) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HWND, struct IContextMenuCB *, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellFolder *, unsigned int, const struct _ITEMID_CHILD *const *, struct IUnknown *, unsigned int, HKEY *))(*(_QWORD *)v19 + 24LL))(
          v19,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          v17,
          v16,
          v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *((_DWORD *)this + 6) );
  }
  return 0LL;
}
