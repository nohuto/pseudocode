/*
 * XREFs of ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802B5DC4
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802B5C44 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180105910 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180229CF8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHCreateFileDataObject @ 0x180302CE0 (SHCreateFileDataObject.c)
 */

__int64 __fastcall InvokeVerbsOnItems(HWND a1, const char *a2, LPCITEMIDLIST *a3, unsigned int a4, struct IUnknown *a5)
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
                (__int64)&v12) >= 0 )
    {
      v10 = v12;
      IShellExtInit_Initialize(v13, 0LL, v12, 0LL);
      ((void (__fastcall *)(struct IDataObject *))v10->lpVtbl->Release)(v10);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, a5, v13, 0LL, a2);
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v9;
}
