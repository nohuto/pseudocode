/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CreateBitmapFromIcon
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  int ScaleFactorForMonitorOrDevice; // eax
  int v7; // ecx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HBITMAP v9; // rdi
  HRESULT (__stdcall *GetIconLocation)(IAssocHandler *, LPWSTR *, int *); // rbx
  void **v11; // r8
  UINT v12; // r8d
  int CachedImageIndexW; // eax
  int ThreadThumbnailCache; // ebx
  enum WTS_ALPHATYPE v15; // edx
  const struct _GUID *v16; // r8
  const struct _GUID *v17; // rcx
  HBITMAP v18; // rbx
  __int64 (__fastcall *v19)(HBITMAP, void *, __int64, __int64, void **, _QWORD, _QWORD); // rsi
  __int64 v20; // r8
  int v21; // eax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  int v23; // eax
  void *v24; // rbx
  __int64 (__fastcall *v25)(void *, GUID *, HBITMAP *); // rsi
  int v26; // eax
  void *v27; // rcx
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
  Geometry::CSize::MulDiv((int *)&ppv, (int *)&ho, ScaleFactorForMonitorOrDevice, 100);
  v7 = 24;
  if ( (int)ppv <= 24 )
  {
    goto LABEL_2;
  }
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
    if ( !pszIconPath || !*pszIconPath || (v12 = 40, *pszIconPath != 64) )
    {
      v12 = 0;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v12);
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
        ThreadThumbnailCache = GetThreadThumbnailCache(v17, (void **)&ho);
        if ( ThreadThumbnailCache >= 0 )
        {
          v18 = ho;
          v19 = *(__int64 (__fastcall **)(HBITMAP, void *, __int64, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)ho + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
          v20 = HIDWORD(v31);
          if ( (int)v9 > SHIDWORD(v31) )
          {
            v20 = (unsigned int)v9;
          }
          ThreadThumbnailCache = v19(v18, ppv, v20, 3172LL, &v33, 0LL, 0LL);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ho);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      v21 = *((_DWORD *)this + 130) & 0x810;
      ho = 0LL;
      if ( v21 == 2064
        && (QueryInterface = a2->lpVtbl->QueryInterface,
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ho),
            ((int (__fastcall *)(struct IAssocHandler *, GUID *, HBITMAP *))QueryInterface)(
              a2,
              &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
              &ho) >= 0) )
      {
        ppv = 0LL;
        v23 = (*(__int64 (__fastcall **)(HBITMAP, void **))(*(_QWORD *)ho + 32LL))(ho, &ppv);
        ThreadThumbnailCache = v23;
        if ( v23 >= 0 )
        {
          v24 = ppv;
          v31 = 0LL;
          v25 = **(__int64 (__fastcall ***)(void *, GUID *, HBITMAP *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
          v26 = v25(v24, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v31);
          ThreadThumbnailCache = v26;
          if ( v26 >= 0 )
          {
            ThreadThumbnailCache = (*(__int64 (__fastcall **)(HBITMAP, HBITMAP, _QWORD, struct ISharedBitmap **))(*(_QWORD *)v31 + 32LL))(
                                     v31,
                                     v9,
                                     0LL,
                                     a3);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2319LL,
              (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
              (const char *)(unsigned int)v26);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2315LL,
            (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v23);
        }
        v27 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
        }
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
    ThreadThumbnailCache = CreateBitmapFromIcon(0LL, CachedImageIndexW, v11, (const struct tagSIZE *)&v31, &ho);
    if ( ThreadThumbnailCache < 0 )
    {
      goto LABEL_41;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    ThreadThumbnailCache = CSharedBitmap_CreateInstance(ho, v15, v16, &v33);
  }
  if ( ThreadThumbnailCache >= 0 )
  {
    *a3 = (struct ISharedBitmap *)v33;
    v33 = 0LL;
  }
LABEL_41:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
  return (unsigned int)ThreadThumbnailCache;
}
