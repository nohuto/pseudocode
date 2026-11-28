/*
 * XREFs of ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1804812A4
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180033938 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180034ABC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180481490 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180229DA4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellItemArray(
        struct IFolderView *a1,
        struct IShellItemArray **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // ecx
  struct IShellItemArray *v10; // rcx
  int v11; // ebx
  struct IShellItemArray *v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v15 = 0LL;
  v14 = 0;
  if ( ((int (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a1->lpVtbl->Items)(
         a1,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v15) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v15, &v14) >= 0 )
  {
    v8 = v14;
    if ( v14 )
    {
      v9 = v14;
LABEL_14:
      if ( a3 )
        *a3 = v9;
      if ( a4 )
        *a4 = v8;
      v12 = v15;
      v15 = 0LL;
      *a2 = v12;
      v11 = 0;
      goto LABEL_20;
    }
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
  }
  v11 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a1->lpVtbl->ItemCount)(a1, 2LL, &v16);
  if ( v11 >= 0 )
  {
    v9 = v16;
    if ( v16 < 0 )
    {
      v11 = -2147024362;
      goto LABEL_20;
    }
    v8 = v14;
    goto LABEL_14;
  }
LABEL_20:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
  return (unsigned int)v11;
}
