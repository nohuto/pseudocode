/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18000E394
 * Callers:
 *     SHCreateIconImageList @ 0x18000D960 (SHCreateIconImageList.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180359664 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180451E00 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000DA68 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1801AFD32 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18035736C (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1803577EC (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v18; // eax
  unsigned int StockImageIndex; // edi
  unsigned int v20; // ebx
  unsigned int v21; // esi
  int ImageList; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  const struct _GUID *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  int *v30; // [rsp+20h] [rbp-69h]
  struct IImageList *v31; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v32; // [rsp+60h] [rbp-29h] BYREF
  void *v33; // [rsp+68h] [rbp-21h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-19h] BYREF
  int v35; // [rsp+78h] [rbp-11h] BYREF
  int v36; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v37; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v38[4]; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2240LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10,
      (int)v30);
    goto LABEL_14;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 80);
  v30 = &v35;
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2251LL;
    goto LABEL_17;
  }
  v32 = 0LL;
  v16 = ppvObj;
  v17 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v32);
  v18 = v17(v16, (unsigned int)v35, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v32);
  v13 = v18;
  if ( v18 < 0 )
  {
    v25 = 2254LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v18,
      (int)&v35);
LABEL_24:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v32);
    goto LABEL_14;
  }
  v18 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v32->lpVtbl->GetIconSize)(v32, &v36, v38);
  v13 = v18;
  if ( v18 < 0 )
  {
    v25 = 2258LL;
    goto LABEL_20;
  }
  v31 = 0LL;
  if ( a1 == v36 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v31, &v32);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v31);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                a1,
                a1,
                1,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v31);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2265LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)v30);
LABEL_23:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v31);
    goto LABEL_24;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v32->lpVtbl->GetImageCount)(v32, &v37);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2270LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v31->lpVtbl->SetImageCount)(v31, v37);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2271LL;
    goto LABEL_22;
  }
  CopyOverlayTable(v32, v31);
  v33 = 0LL;
  v28 = CPrivateIconSparseCallback_CreateInstance(v27, &v33);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 2277LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v28,
      (int)v30);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
    goto LABEL_23;
  }
  v28 = ((__int64 (__fastcall *)(struct IImageList *, void *))v31->lpVtbl[1].Add)(v31, v33);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 2278LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v20 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v21 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                v20,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2293LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                StockImageIndex,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2294LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                v21,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2295LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v31->lpVtbl->QueryInterface)(
                v31,
                a5,
                a6);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2296LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v32);
  v13 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvObj);
  return v13;
}
