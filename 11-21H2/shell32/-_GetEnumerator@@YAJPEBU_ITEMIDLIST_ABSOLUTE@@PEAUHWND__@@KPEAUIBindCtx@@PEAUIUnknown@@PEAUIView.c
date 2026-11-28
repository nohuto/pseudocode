/*
 * XREFs of ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1804E5700
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1804E2AD0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1804E1E08 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x1804E5440 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetEnumerator(
        LPCITEMIDLIST pidl,
        HWND a2,
        __int64 a3,
        struct IBindCtx *a4,
        IUnknown *punkSite,
        struct IViewStateInfo *a6,
        struct IItemFilter *a7,
        unsigned int a8,
        struct IEnumIDList **a9,
        struct _GUID *a10)
{
  int v11; // edi
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // r8
  struct IItemFilter *v17; // rbx
  struct IBindCtx *v19; // [rsp+40h] [rbp-41h] BYREF
  struct IItemFilter *v20; // [rsp+48h] [rbp-39h]
  IUnknown *punk; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-29h] BYREF
  struct IViewStateInfo *v23; // [rsp+68h] [rbp-19h] BYREF

  v11 = a3;
  v23 = a6;
  v20 = a7;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pidl,
      &Shell32_DefView_GetEnumerator_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  *a9 = 0LL;
  v15 = SHBindToObject(0LL, pidl, a4, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
  if ( v15 >= 0 )
  {
    if ( a10 )
      GetItemNamespaceCLSIDFromFolder(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           v22) < 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, struct IEnumIDList **))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              v11 | 0xC080u,
              a9);
    }
    else
    {
      v19 = 0LL;
      v17 = v20;
      _GetEnumBindCtx(v23, v20, a8, &v19);
      v15 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)v22[0] + 216LL))(
              v22[0],
              a2,
              v19,
              v11 | 0xC000u,
              v17,
              a9);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      &Shell32_DefView_GetEnumerator_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v23);
  return (unsigned int)v15;
}
