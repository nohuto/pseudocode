/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800D3D14
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D3960 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800D3E68 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800D3EE0 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int a3)
{
  bool ShouldConsiderCurrentFolderAsSelection; // al
  _QWORD *ItemPtr; // rax
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, IUnknown **); // rbx
  int v16; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v18; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v18 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(this, a3);
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v18, ShouldConsiderCurrentFolderAsSelection);
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 16), a3);
  v8 = (struct _DSA *)*((_QWORD *)this + 16);
  punk = 0LL;
  if ( ItemPtr[1] )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v10 = (**v9)(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      if ( !*((_QWORD *)this + 9) )
        IUnknown_SetSite(punk, (IUnknown *)this + 3);
      v11 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
              punk,
              a2,
              v18);
      if ( !*((_QWORD *)this + 9) )
        IUnknown_SetSite(punk, 0LL);
      v12 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  else
  {
    v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v15 = **v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v16 = v15(v14, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v11 = v16;
    if ( v16 >= 0 )
    {
      if ( !*((_QWORD *)this + 9) )
        IUnknown_SetSite(punk, (IUnknown *)this + 3);
      v11 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
              punk,
              v18,
              0LL);
      if ( !*((_QWORD *)this + 9) )
        IUnknown_SetSite(punk, 0LL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x179,
        (int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  if ( v18 )
    ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
  return v11;
}
