/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038837C
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18038900C (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x18038806C (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z @ 0x180388A90 (-Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance(
        struct IContextMenu3 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // rsi
  void **v9; // rax
  CExplorerSubCommandOverIContextMenu *v10; // rbx
  CExplorerSubCommandOverIContextMenu *v11; // rbx
  int v12; // edi
  CExplorerSubCommandOverIContextMenu *v14; // [rsp+58h] [rbp+20h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v14 = 0LL;
  v9 = (void **)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (CExplorerSubCommandOverIContextMenu *)v9;
  a5 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x268uLL);
    v11 = CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(v10);
  }
  else
  {
    v11 = 0LL;
  }
  v14 = v11;
  if ( v11 )
  {
    v12 = CExplorerSubCommandOverIContextMenu::Initialize(v11, a1, a2, a3);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CExplorerSubCommandOverIContextMenu *, GUID *, void **))v11)(
              v11,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              v8);
  }
  else
  {
    v12 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  return (unsigned int)v12;
}
