/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002F278
 * Callers:
 *     SHCreateIconImageList @ 0x18002F190 (SHCreateIconImageList.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180358E74 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1804515E0 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002F948 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetImageList @ 0x1800854E0 (SHGetImageList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1801B01A2 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180356B7C (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x180356FFC (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v14; // eax
  unsigned int StockImageIndex; // edi
  unsigned int v16; // ebx
  unsigned int v17; // esi
  int ImageList; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  const struct _GUID *v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  int *v26; // [rsp+20h] [rbp-69h]
  struct IImageList *v27; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v28; // [rsp+60h] [rbp-29h] BYREF
  void *v29; // [rsp+68h] [rbp-21h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-19h] BYREF
  int v31; // [rsp+78h] [rbp-11h] BYREF
  int v32; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v33; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v34[4]; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v11 = v10;
  if ( v10 < 0 )
  {
    v20 = 2240LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10,
      (int)v26);
    goto LABEL_14;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80);
  v26 = &v31;
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v20 = 2251LL;
    goto LABEL_17;
  }
  v28 = 0LL;
  v12 = ppvObj;
  v13 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v28);
  v14 = v13(v12, (unsigned int)v31, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v28);
  v11 = v14;
  if ( v14 < 0 )
  {
    v21 = 2254LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v14,
      (int)&v31);
LABEL_24:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v28);
    goto LABEL_14;
  }
  v14 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v28->lpVtbl->GetIconSize)(v28, &v32, v34);
  v11 = v14;
  if ( v14 < 0 )
  {
    v21 = 2258LL;
    goto LABEL_20;
  }
  v27 = 0LL;
  if ( a1 == v32 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v27, &v28);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                a1,
                a1,
                1,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v27);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2265LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)v26);
LABEL_23:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
    goto LABEL_24;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v28->lpVtbl->GetImageCount)(v28, &v33);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2270LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v27->lpVtbl->SetImageCount)(v27, v33);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2271LL;
    goto LABEL_22;
  }
  CopyOverlayTable(v28, v27);
  v29 = 0LL;
  v24 = CPrivateIconSparseCallback_CreateInstance(v23, &v29);
  v11 = v24;
  if ( v24 < 0 )
  {
    v25 = 2277LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v24,
      (int)v26);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
    goto LABEL_23;
  }
  v24 = ((__int64 (__fastcall *)(struct IImageList *, void *))v27->lpVtbl[1].Add)(v27, v29);
  v11 = v24;
  if ( v24 < 0 )
  {
    v25 = 2278LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v16 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v17 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                v16,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2293LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                StockImageIndex,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2294LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v27->lpVtbl[1].SetOverlayImage)(
                v27,
                v17,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2295LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v27->lpVtbl->QueryInterface)(
                v27,
                a5,
                a6);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v22 = 2296LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v28);
  v11 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvObj);
  return v11;
}
