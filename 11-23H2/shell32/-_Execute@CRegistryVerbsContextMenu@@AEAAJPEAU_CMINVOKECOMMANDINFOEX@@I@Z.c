/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800CD024
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCD40 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800676BC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800CD184 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        int a3)
{
  bool v6; // r8
  _QWORD *ItemPtr; // rax
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rcx
  BOOL IsValuePresent; // eax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v16)(_QWORD, GUID *, IUnknown **); // rbx
  int v17; // eax
  IUnknown *v18; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItemArray *v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v20 = 0LL;
  if ( *((_OWORD *)this + 6) != 0LL
    || (IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"CurrentFolderAsSelection"),
        v6 = 1,
        !IsValuePresent) )
  {
    v6 = 0;
  }
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v20, v6);
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 17), a3);
  v8 = (struct _DSA *)*((_QWORD *)this + 17);
  if ( !ItemPtr[1] )
  {
    punk = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v16 = **v15;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v17 = v16(v15, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v11 = v17;
    if ( v17 >= 0 )
    {
      if ( !*((_QWORD *)this + 10) )
        IUnknown_SetSite(punk, (IUnknown *)this + 3);
      v11 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
              punk,
              v20,
              0LL);
      if ( !*((_QWORD *)this + 10) )
        IUnknown_SetSite(punk, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v17,
      (int)v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
LABEL_24:
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v20);
    return v11;
  }
  v18 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
  v10 = (**v9)(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A1,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v10,
      (int)v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    goto LABEL_24;
  }
  if ( !*((_QWORD *)this + 10) )
    IUnknown_SetSite(v18, (IUnknown *)this + 3);
  v11 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))v18->lpVtbl[2].QueryInterface)(
          v18,
          a2,
          v20);
  if ( !*((_QWORD *)this + 10) )
    IUnknown_SetSite(v18, 0LL);
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
  }
LABEL_11:
  if ( v20 )
    ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
  return v11;
}
