/*
 * XREFs of ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateFileDataObject
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall InvokeVerbsOnItems(
        __int64 a1,
        const char *a2,
        LPCITEMIDLIST *a3,
        unsigned int a4,
        struct IUnknown *a5)
{
  int v9; // ebx
  struct IDataObject *v10; // rbx
  struct IDataObject *v12; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v13; // [rsp+38h] [rbp-50h] BYREF

  v9 = SHGetUIObjectFromFullPIDL(*a3, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v13);
  if ( v9 >= 0 )
  {
    if ( (int)SHCreateFileDataObject(
                (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                a4,
                (struct _ITEMIDLIST_RELATIVE **)a3,
                0LL,
                (CFSIDLData **)&v12) >= 0 )
    {
      v10 = v12;
      IShellExtInit_Initialize(v13, 0LL, v12, 0LL);
      ((void (__fastcall *)(struct IDataObject *))v10->lpVtbl->Release)(v10);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, (__int64)a5, (__int64)v13, 0LL, (__int64)a2);
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v9;
}
