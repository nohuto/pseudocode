/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180435B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800BB430 (SHCreateShellFolderView.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800E2528 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDelegatingTransfer @ 0x180354A90 (SHCreateDelegatingTransfer.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x180431868 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x18048994C (CFDFolderNotifySourceWrapper_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        CPublishedItemsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  CPublishedItemsFolderViewCB *v8; // rax
  __int64 v9; // rcx
  __int64 v11; // r8
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( !IsEqualGUID(a3, &GUID_000214e3_0000_0000_c000_000000000046) )
  {
    if ( !IsEqualGUID(a3, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
    {
      if ( IsEqualGUID(a3, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) )
        return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(v9, a3, a4);
      if ( IsEqualGUID(a3, &IID_ITransferSource) )
        return (unsigned int)SHCreateDelegatingTransfer(
                               ((unsigned __int64)this + 16) & -(__int64)(this != (CPublishedItemsFolder *)48),
                               0,
                               v11,
                               (__int64)a3,
                               a4);
      if ( !IsEqualGUID(a3, &IID_IFrameLayoutDefinitionFactory) )
        return (unsigned int)v7;
    }
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this - 3))(
                           *((_QWORD *)this - 3),
                           a3,
                           a4);
  }
  memset(&pcsfv.cbSize + 1, 0, 20);
  pcsfv.cbSize = 32;
  v8 = (CPublishedItemsFolderViewCB *)operator new(0x60uLL);
  if ( v8 )
    v8 = CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
           v8,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 17),
           0);
  pcsfv.psfvcb = (IShellFolderViewCB *)v8;
  (***((void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))this - 3))(
    *((_QWORD *)this - 3),
    &GUID_000214e6_0000_0000_c000_000000000046,
    &pcsfv.pshf);
  ppsv = 0LL;
  v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
  if ( v7 >= 0 )
    v7 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
           ppsv,
           a3,
           a4);
  SafeRelease<IShellFolder>((__int64 *)&pcsfv.pshf);
  SafeRelease<IShellFolderViewCB>((__int64 *)&pcsfv.psfvcb);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppsv);
  return (unsigned int)v7;
}
