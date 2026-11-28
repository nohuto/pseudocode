/*
 * XREFs of ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804C96E0
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804C41E0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CCC14 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x1802760C0 (SHCreateItemFromRelativeName.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1804C97D8 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_CreateDestinationItemFromHandle(
        CFSTransfer *this,
        void *a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v6; // rsi
  HRESULT v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v6 = (const WCHAR *)((char *)this + 296);
  v7 = _CreateFileSystemBindCtxFromOpenHandle(a2, (const unsigned __int16 *)this + 148, &pbc);
  if ( v7 >= 0 )
  {
    v10 = 16;
    v11 = 0LL;
    v12 = 0;
    if ( ((int (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->GetBindOptions)(pbc, &v10) >= 0 )
    {
      LODWORD(v11) = 2;
      ((void (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->SetBindOptions)(pbc, &v10);
    }
    v7 = SHCreateItemFromRelativeName(
           *((IShellItem **)this + 32),
           v6,
           pbc,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pbc);
  return (unsigned int)v7;
}
