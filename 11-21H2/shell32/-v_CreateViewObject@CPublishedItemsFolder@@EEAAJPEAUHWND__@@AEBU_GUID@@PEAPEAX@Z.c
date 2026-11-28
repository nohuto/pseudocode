/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800ED198 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDelegatingTransfer @ 0x180300640 (SHCreateDelegatingTransfer.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x1803B0380 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180404A8C (CFDFolderNotifySourceWrapper_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  CPublishedItemsFolderViewCB *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v9 = (CPublishedItemsFolderViewCB *)operator new(0x58uLL);
    if ( v9 )
      v9 = CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(v9, this[17], 0);
    pcsfv.psfvcb = (IShellFolderViewCB *)v9;
    (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
      *(this - 3),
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
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v10 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
  if ( !v11 )
    return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(this, a3, a4);
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( !v13 )
    return (unsigned int)SHCreateDelegatingTransfer(
                           (unsigned __int64)(this + 2) & -(__int64)(this != (const struct _ITEMIDLIST_ABSOLUTE **)48),
                           0,
                           a2,
                           (__int64)a3,
                           a4);
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinitionFactory.Data4;
  if ( !v14 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  return (unsigned int)v7;
}
