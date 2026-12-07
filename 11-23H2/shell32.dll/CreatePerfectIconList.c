/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     SHCreateIconImageList
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetImageList
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreatePerfectIconList(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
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
  struct IImageList *v30; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v31; // [rsp+60h] [rbp-29h] BYREF
  void *v32; // [rsp+68h] [rbp-21h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-19h] BYREF
  int v34; // [rsp+78h] [rbp-11h] BYREF
  int v35; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v36; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v37[4]; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2240LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_14;
  }
  if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80) )
  {
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 80);
  }
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          a1,
          0LL,
          1LL,
          &v34);
  v13 = v10;
  if ( v10 < 0 )
  {
    v24 = 2251LL;
    goto LABEL_17;
  }
  v31 = 0LL;
  v16 = ppvObj;
  v17 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v31);
  v18 = v17(v16, (unsigned int)v34, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v31);
  v13 = v18;
  if ( v18 < 0 )
  {
    v25 = 2254LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v18);
LABEL_24:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v31);
    goto LABEL_14;
  }
  v18 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v31->lpVtbl->GetIconSize)(v31, &v35, v37);
  v13 = v18;
  if ( v18 < 0 )
  {
    v25 = 2258LL;
    goto LABEL_20;
  }
  v30 = 0LL;
  if ( a1 == v35 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v30, (__int64 *)&v31);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v30);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                (const IUnknown *)a1,
                a1,
                1u,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v30);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2265LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
LABEL_23:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v30);
    goto LABEL_24;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v31->lpVtbl->GetImageCount)(v31, &v36);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2270LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v30->lpVtbl->SetImageCount)(v30, v36);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2271LL;
    goto LABEL_22;
  }
  CopyOverlayTable(v31, v30);
  v32 = 0LL;
  v28 = CPrivateIconSparseCallback_CreateInstance(v27, &v32);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 2277LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v28);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v32);
    goto LABEL_23;
  }
  v28 = ((__int64 (__fastcall *)(struct IImageList *, void *))v30->lpVtbl[1].Add)(v30, v32);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 2278LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v32);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(3u);
  v20 = Shell_GetStockImageIndex(0);
  v21 = Shell_GetStockImageIndex(0xACu);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                v20,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2293LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                StockImageIndex,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2294LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                v30,
                v21,
                0LL);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2295LL;
    goto LABEL_22;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v30->lpVtbl->QueryInterface)(
                v30,
                a5,
                a6);
  v13 = ImageList;
  if ( ImageList < 0 )
  {
    v26 = 2296LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v31);
  v13 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
  return v13;
}
