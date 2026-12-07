/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ??I?$ComPtr@UIApplicationResolver@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIApplicationResolver@@@WRL@Microsoft@@@Details@12@XZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z
 *     _lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        char a5,
        const WCHAR *a6,
        const struct ImmersiveIcons::IconData2 *a7,
        struct tagSIZE *a8)
{
  LONG cx; // r13d
  LONG v9; // ebx
  LONG v10; // edi
  struct tagSIZE *v11; // r15
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 *v19; // rsi
  const struct _GUID *v20; // rcx
  struct _GUID *v21; // r8
  int ThreadThumbnailCache; // eax
  LONG v23; // eax
  bool v24; // zf
  LONG cy; // eax
  int v26; // eax
  __int64 v27; // r8
  int *v28; // r9
  __int64 v29; // rdx
  int v30; // edi
  HBITMAP v31; // rdx
  char v32; // r8
  double v33; // xmm6_8
  double v34; // xmm0_8
  HGDIOBJ v35; // rcx
  HANDLE v36; // rbx
  HGDIOBJ v37; // rcx
  __int64 v38; // r9
  HANDLE v39; // rbx
  HGDIOBJ v40; // rcx
  DWORD SysColor; // eax
  HGDIOBJ v42; // rcx
  bool *v44; // [rsp+20h] [rbp-50h]
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  void *v46; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v48; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v49[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v51; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v52; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v53; // [rsp+C0h] [rbp+50h] BYREF

  v53 = a3;
  v52 = a2;
  v51 = this;
  cx = a4.cx;
  v9 = a3.cx;
  v10 = a2.cx;
  v11 = a8;
  *a8 = 0LL;
  v48 = 0LL;
  pbc = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    1u,
    *(_QWORD *)&a3,
    *(int **)&a4);
  v12 = a6;
  if ( *PathFindExtensionW(a6 + 8)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc),
        v16 = _CreatePropertyBagBindCtx<unsigned short const *>(v14, v13, v15, &pbc),
        v17 = v16,
        v16 >= 0) )
  {
    v19 = (__int64 *)*Microsoft::WRL::ComPtr<IApplicationResolver>::operator&((__int64)&v48, &a8);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(v19);
    v16 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v19);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 508LL;
      goto LABEL_6;
    }
    v46 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    ThreadThumbnailCache = GetThreadThumbnailCache(v20, &v46, v21);
    v17 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        511LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_45:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
      goto LABEL_46;
    }
    v23 = v9;
    v24 = *(_DWORD *)v12 == 1;
    if ( *(_DWORD *)v12 != 1 )
    {
      v23 = v10;
    }
    LODWORD(a8) = v23;
    cy = v52.cy;
    if ( v24 )
    {
      cy = v53.cy;
    }
    HIDWORD(a8) = cy;
    v49[0] = (__int64 *)&v46;
    v49[1] = &v48;
    ho = 0LL;
    v26 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v49, (unsigned int)a8, (__int64)&a7, (__int64)&ho);
    v17 = v26;
    if ( v26 < 0 )
    {
      v29 = 527LL;
LABEL_41:
      v38 = (unsigned int)v26;
      goto LABEL_42;
    }
    v30 = *(_DWORD *)v12;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
      1u,
      v27,
      v28);
    if ( *(_DWORD *)v12 == 3 )
    {
      if ( !TryGetDominantColorFromHBITMAP((HBITMAP)ho, (char)v31, v32, (unsigned int *)&a8, v44)
        || (v33 = CalculateColorLuminosity(cx),
            v34 = CalculateColorLuminosity((int)a8),
            (fmax(v33, v34) + 0.05) / (fmin(v33, v34) + 0.05) < 2.5) )
      {
        v35 = ho;
        ho = 0LL;
        if ( v35 )
        {
          DeleteObject(v35);
        }
        v26 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v49, v9, (__int64)&a7, (__int64)&ho);
        v17 = v26;
        if ( v26 < 0 )
        {
          v29 = 538LL;
          goto LABEL_41;
        }
        goto LABEL_31;
      }
    }
    else if ( v30 != 2 )
    {
LABEL_31:
      if ( (_DWORD)a7 != 2 )
      {
        goto LABEL_49;
      }
      v39 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v31);
      v40 = ho;
      ho = 0LL;
      if ( v40 )
      {
        DeleteObject(v40);
      }
      ho = v39;
      if ( v39 )
      {
LABEL_49:
        if ( *((_BYTE *)v12 + 8) )
        {
          SysColor = GetSysColor(5);
        }
        else
        {
          SysColor = *((_DWORD *)v12 + 3);
        }
        LODWORD(a8) = SysColor;
        v26 = GDIHelpers::AddBackgroundForIcon(ho, (int *)&a8, (LONG *)&v51, &v52, &v53, v11);
        v17 = v26;
        if ( v26 >= 0 )
        {
          goto LABEL_43;
        }
        v29 = 575LL;
        goto LABEL_41;
      }
      v17 = -2147024882;
      v38 = 2147942414LL;
      v29 = 561LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v38);
LABEL_43:
      v42 = ho;
      ho = 0LL;
      if ( v42 )
      {
        DeleteObject(v42);
      }
      goto LABEL_45;
    }
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v36 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v31);
      v37 = ho;
      ho = 0LL;
      if ( v37 )
      {
        DeleteObject(v37);
      }
      ho = v36;
      if ( !v36 )
      {
        v17 = -2147024882;
        v38 = 2147942414LL;
        v29 = 549LL;
        goto LABEL_42;
      }
    }
    else
    {
      v36 = ho;
    }
    ho = 0LL;
    *v11 = (struct tagSIZE)v36;
    v17 = 0;
    goto LABEL_43;
  }
  v18 = 505LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v16);
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v48);
  return v17;
}
