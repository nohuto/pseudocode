/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()
 */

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
  struct tagSIZE *v8; // r15
  LONG cx; // r13d
  LONG v10; // ebx
  LONG v11; // edi
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdx
  const struct _GUID *v19; // rcx
  int ThreadThumbnailCache; // eax
  bool v21; // zf
  LONG v22; // eax
  LONG cy; // eax
  int v24; // eax
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // edi
  HBITMAP v30; // rdx
  char v31; // r8
  double v32; // xmm6_8
  double v33; // xmm0_8
  HGDIOBJ v34; // rcx
  int v35; // eax
  HANDLE v36; // rax
  HGDIOBJ v37; // rcx
  HGDIOBJ v38; // rbx
  HANDLE v39; // rax
  HGDIOBJ v40; // rcx
  void *v41; // rbx
  DWORD SysColor; // eax
  int v44; // eax
  unsigned int v45; // ebx
  HGDIOBJ v46; // rcx
  void *v47; // rcx
  bool *v48; // [rsp+20h] [rbp-50h]
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  void *v50; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v53[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v55; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v56; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v57; // [rsp+C0h] [rbp+50h] BYREF

  v57 = a3;
  v56 = a2;
  v55 = this;
  v8 = a8;
  cx = a4.cx;
  v10 = a3.cx;
  ppv = 0LL;
  v11 = a2.cx;
  pbc = 0LL;
  *a8 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    1u,
    *(_QWORD *)&a3,
    *(int **)&a4);
  v12 = a6;
  if ( !*PathFindExtensionW(a6 + 8) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    v16 = _CreatePropertyBagBindCtx<unsigned short const *>(v14, v13, v15, &pbc);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 505LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v16);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
      return v17;
    }
  }
  if ( ppv )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v16 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = 508LL;
    goto LABEL_8;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  ThreadThumbnailCache = GetThreadThumbnailCache(v19, &v50);
  v17 = ThreadThumbnailCache;
  if ( ThreadThumbnailCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      511LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_40:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    goto LABEL_41;
  }
  v21 = *(_DWORD *)v12 == 1;
  v22 = v10;
  ho = 0LL;
  if ( !v21 )
  {
    v22 = v11;
  }
  LODWORD(a8) = v22;
  cy = v56.cy;
  if ( v21 )
  {
    cy = v57.cy;
  }
  HIDWORD(a8) = cy;
  v53[0] = (__int64 *)&v50;
  v53[1] = (__int64 *)&ppv;
  v24 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v53, (unsigned int)a8, (__int64)&a7, (__int64)&ho);
  v17 = v24;
  if ( v24 < 0 )
  {
    v27 = (unsigned int)v24;
    v28 = 527LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v27);
    CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
    goto LABEL_40;
  }
  v29 = *(_DWORD *)v12;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
    1u,
    v25,
    v26);
  if ( *(_DWORD *)v12 != 3 )
  {
    if ( v29 != 2 )
    {
      goto LABEL_33;
    }
LABEL_25:
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v36 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v30);
      v37 = ho;
      v38 = v36;
      ho = 0LL;
      if ( v37 )
      {
        DeleteObject(v37);
      }
      ho = v38;
      if ( !v38 )
      {
        v28 = 549LL;
LABEL_38:
        v17 = -2147024882;
        v27 = 2147942414LL;
        goto LABEL_39;
      }
    }
    else
    {
      v38 = ho;
    }
    ho = 0LL;
    *v8 = (struct tagSIZE)v38;
    CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    v17 = 0;
    goto LABEL_41;
  }
  if ( TryGetDominantColorFromHBITMAP((HBITMAP)ho, (char)v30, v31, (unsigned int *)&a8, v48) )
  {
    v32 = CalculateColorLuminosity(cx);
    v33 = CalculateColorLuminosity((int)a8);
    if ( (fmax(v32, v33) + 0.05) / (fmin(v32, v33) + 0.05) >= 2.5 )
    {
      goto LABEL_25;
    }
  }
  v34 = ho;
  ho = 0LL;
  if ( v34 )
  {
    DeleteObject(v34);
  }
  v35 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v53, v10, (__int64)&a7, (__int64)&ho);
  v17 = v35;
  if ( v35 < 0 )
  {
    v27 = (unsigned int)v35;
    v28 = 538LL;
    goto LABEL_39;
  }
LABEL_33:
  if ( (_DWORD)a7 == 2 )
  {
    v39 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v30);
    v40 = ho;
    v41 = v39;
    ho = 0LL;
    if ( v40 )
    {
      DeleteObject(v40);
    }
    ho = v41;
    if ( !v41 )
    {
      v28 = 561LL;
      goto LABEL_38;
    }
  }
  if ( *((_BYTE *)v12 + 8) )
  {
    SysColor = GetSysColor(5);
  }
  else
  {
    SysColor = *((_DWORD *)v12 + 3);
  }
  LODWORD(a8) = SysColor;
  v44 = GDIHelpers::AddBackgroundForIcon(ho, (int *)&a8, (LONG *)&v55, &v56, &v57, v8);
  v45 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v44);
  }
  v46 = ho;
  ho = 0LL;
  if ( v46 )
  {
    DeleteObject(v46);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
  v47 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  return v45;
}
