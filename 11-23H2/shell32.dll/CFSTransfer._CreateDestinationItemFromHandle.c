/*
 * XREFs of ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromRelativeName
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_CreateDestinationItemFromHandle(
        CFSTransfer *this,
        void *a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v6; // rsi
  int v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v6 = (const WCHAR *)((char *)this + 296);
  v7 = _CreateFileSystemBindCtxFromOpenHandle(a2, (char *)this + 296, &pbc);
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
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pbc);
  return (unsigned int)v7;
}
