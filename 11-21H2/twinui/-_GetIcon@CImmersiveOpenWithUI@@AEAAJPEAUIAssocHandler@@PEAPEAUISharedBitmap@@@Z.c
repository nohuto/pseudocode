/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1800E8A40
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1800E8424 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateBitmapFromIcon @ 0x1800EFD9C (CreateBitmapFromIcon.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18018DF84 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802566C0 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180264C58 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180266368 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  enum DEVICE_SCALE_FACTOR ScaleFactorForMonitorOrDevice; // eax
  int v7; // ecx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HBITMAP v9; // rdi
  HRESULT (__stdcall *GetIconLocation)(IAssocHandler *, LPWSTR *, int *); // rbx
  UINT v11; // r8d
  int CachedImageIndexW; // eax
  HRESULT ThreadThumbnailCache; // ebx
  enum WTS_ALPHATYPE v14; // edx
  const struct _GUID *v15; // r8
  const struct _GUID *v16; // rcx
  HBITMAP v17; // rbx
  __int64 (__fastcall *v18)(HBITMAP, void *, __int64, __int64, void **, _QWORD, _QWORD); // rsi
  __int64 v19; // r8
  int v20; // eax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  HBITMAP v22; // rbx
  __int64 (__fastcall *v23)(HBITMAP, void **); // rsi
  int v24; // eax
  void *v25; // rbx
  __int64 (__fastcall *v26)(void *, GUID *, HBITMAP *); // rsi
  int v27; // eax
  HBITMAP ho; // [rsp+40h] [rbp-40h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-38h] BYREF
  HBITMAP v31; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  void *v33; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR pszIconPath; // [rsp+68h] [rbp-18h] BYREF
  __int64 v35; // [rsp+70h] [rbp-10h]
  __int64 v36; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  ho = (HBITMAP)0x2000000020LL;
  Geometry::CSize::MulDiv(&ppv, &ho, (unsigned int)ScaleFactorForMonitorOrDevice, 100LL);
  v7 = 24;
  if ( (int)ppv <= 24 )
    goto LABEL_2;
  if ( (int)ppv > 34 )
  {
    v7 = 48;
    if ( (int)ppv <= 48 )
    {
LABEL_2:
      LODWORD(ho) = v7;
      HIDWORD(ho) = v7;
      goto LABEL_7;
    }
    ho = (HBITMAP)0x4000000040LL;
  }
  else
  {
    ho = (HBITMAP)0x2000000020LL;
  }
LABEL_7:
  lpVtbl = a2->lpVtbl;
  v9 = ho;
  v31 = ho;
  pszIconPath = 0LL;
  GetIconLocation = lpVtbl->GetIconLocation;
  v35 = 0LL;
  v36 = 0LL;
  iIconIndex = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  v35 = -1LL;
  v36 = -1LL;
  if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))GetIconLocation)(a2, &pszIconPath, &iIconIndex) < 0 )
  {
    CachedImageIndexW = iIconIndex;
  }
  else
  {
    if ( !pszIconPath || (v11 = 40, *pszIconPath != 64) )
      v11 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v11);
    iIconIndex = CachedImageIndexW;
  }
  if ( CachedImageIndexW == -1 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    iIconIndex = CachedImageIndexW;
  }
  v33 = 0LL;
  if ( CachedImageIndexW == -1 )
  {
    if ( pszIconPath )
    {
      ppv = 0LL;
      ThreadThumbnailCache = SHCreateItemFromParsingName(
                               pszIconPath,
                               0LL,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
      if ( ThreadThumbnailCache >= 0 )
      {
        ho = 0LL;
        ThreadThumbnailCache = GetThreadThumbnailCache(v16, (void **)&ho);
        if ( ThreadThumbnailCache >= 0 )
        {
          v17 = ho;
          v18 = *(__int64 (__fastcall **)(HBITMAP, void *, __int64, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)ho + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
          v19 = HIDWORD(v31);
          if ( (int)v9 > SHIDWORD(v31) )
            v19 = (unsigned int)v9;
          ThreadThumbnailCache = v18(v17, ppv, v19, 3172LL, &v33, 0LL, 0LL);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ho);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      v20 = *((_DWORD *)this + 128) & 0x810;
      ho = 0LL;
      if ( v20 == 2064
        && (QueryInterface = a2->lpVtbl->QueryInterface,
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ho),
            ((int (__fastcall *)(struct IAssocHandler *, GUID *, HBITMAP *))QueryInterface)(
              a2,
              &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
              &ho) >= 0) )
      {
        v22 = ho;
        ppv = 0LL;
        v23 = *(__int64 (__fastcall **)(HBITMAP, void **))(*(_QWORD *)ho + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v24 = v23(v22, &ppv);
        ThreadThumbnailCache = v24;
        if ( v24 >= 0 )
        {
          v25 = ppv;
          v31 = 0LL;
          v26 = **(__int64 (__fastcall ***)(void *, GUID *, HBITMAP *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
          v27 = v26(v25, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v31);
          ThreadThumbnailCache = v27;
          if ( v27 >= 0 )
            ThreadThumbnailCache = (*(__int64 (__fastcall **)(HBITMAP, HBITMAP, _QWORD, struct ISharedBitmap **))(*(_QWORD *)v31 + 32LL))(
                                     v31,
                                     v9,
                                     0LL,
                                     a3);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8D7,
              (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
              (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8D3,
            (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v24);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        ThreadThumbnailCache = -2147418113;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ho);
    }
  }
  else
  {
    ThreadThumbnailCache = CreateBitmapFromIcon(0LL, (__int64)&ho);
    if ( ThreadThumbnailCache < 0 )
      goto LABEL_39;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    ThreadThumbnailCache = CSharedBitmap_CreateInstance(ho, v14, v15, &v33);
  }
  if ( ThreadThumbnailCache >= 0 )
  {
    *a3 = (struct ISharedBitmap *)v33;
    v33 = 0LL;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  return (unsigned int)ThreadThumbnailCache;
}
