/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 * Callers:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HDSA *v2; // rsi
  HRESULT v5; // ebx
  PVOID ItemPtr; // rax
  __int64 v7; // rbp
  __int64 (__fastcall *v9)(void *, _QWORD); // rbx
  _QWORD *v10; // rax
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF

  v2 = (HDSA *)((char *)this + 136);
  v5 = -2147467259;
  if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 17), a2) + 22) )
  {
    return 0;
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(*v2, a2);
    v7 = *((_QWORD *)ItemPtr + 20);
    if ( v7 )
    {
      DeleteMenu(*((HMENU *)ItemPtr + 20), 0, 0x400u);
      v5 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumExplorerCommandOnMenu,
             0LL,
             &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
             &ppv);
      if ( v5 >= 0 )
      {
        v9 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL);
        v10 = DSA_GetItemPtr(*v2, a2);
        v5 = v9(ppv, v10[23]);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppv)(
                 ppv,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &punk);
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
            IShellExtInit_Initialize(punk, 0LL, *((struct IDataObject **)this + 12), *((HKEY *)this + 16));
            DSA_GetItemPtr(*v2, a2);
            v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v7, 0LL);
            if ( v5 >= 0 )
            {
              v5 = 0;
              CRegistryVerbArray::SetSubMenuHandler(v2, a2, punk);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v5;
}
