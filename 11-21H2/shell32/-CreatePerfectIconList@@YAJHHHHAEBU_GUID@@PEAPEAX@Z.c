/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800E21EC
 * Callers:
 *     SHCreateIconImageList @ 0x1800E21C0 (SHCreateIconImageList.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18030592C (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1803D1568 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E2454 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180303180 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x180303600 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1803036D4 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v16; // eax
  unsigned int StockImageIndex; // edi
  unsigned int v18; // ebx
  unsigned int v19; // esi
  int ImageList; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  const struct _GUID *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  struct IImageList *v28; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v29; // [rsp+60h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-21h] BYREF
  void *v31; // [rsp+70h] [rbp-19h] BYREF
  int v32; // [rsp+78h] [rbp-11h] BYREF
  int v33; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v34; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v35[4]; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v12 = v10;
  if ( v10 < 0 )
  {
    v22 = 2240LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_16;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13) + 80);
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL,
          &v32);
  v12 = v10;
  if ( v10 < 0 )
  {
    v22 = 2251LL;
    goto LABEL_19;
  }
  v29 = 0LL;
  v14 = ppvObj;
  v15 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v29);
  v16 = v15(v14, (unsigned int)v32, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v29);
  v12 = v16;
  if ( v16 < 0 )
  {
    v23 = 2254LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_15;
  }
  v16 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v29->lpVtbl->GetIconSize)(v29, &v33, v35);
  v12 = v16;
  if ( v16 < 0 )
  {
    v23 = 2258LL;
    goto LABEL_22;
  }
  v28 = 0LL;
  if ( a1 == v33 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v28, &v29);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v28);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                a1,
                a1,
                1,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v28);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2265LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
    goto LABEL_14;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v29->lpVtbl->GetImageCount)(v29, &v34);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2270LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v28->lpVtbl->SetImageCount)(v28, v34);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2271LL;
    goto LABEL_39;
  }
  CopyOverlayTable(v29, v28);
  v31 = 0LL;
  v26 = CPrivateIconSparseCallback_CreateInstance(v25, &v31);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 2277LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v26);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v31);
    goto LABEL_14;
  }
  v26 = ((__int64 (__fastcall *)(struct IImageList *, void *))v28->lpVtbl[1].Add)(v28, v31);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 2278LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v31);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v18 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v19 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                v28,
                v18,
                0LL);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2293LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                v28,
                StockImageIndex,
                0LL);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2294LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                v28,
                v19,
                0LL);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2295LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v28->lpVtbl->QueryInterface)(
                v28,
                a5,
                a6);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v24 = 2296LL;
    goto LABEL_39;
  }
  v12 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v28);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v29);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  return v12;
}
