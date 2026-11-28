/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F8B44
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x1803FC0A4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x18015A538 (--1-$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B8E8 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18036A7D0 (-CalculateColorLuminosity@@YANK@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1803F8278 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator() @ 0x1803F851C (_lambda_0a485157c2c67738ecfb2b6d756fa5a5_--operator().c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803F8640 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x1803FB694 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803FB9B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803FBB40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18041B938 (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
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
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // edi
  HBITMAP v29; // rdx
  bool v30; // r8
  double v31; // xmm6_8
  double v32; // xmm0_8
  HGDIOBJ v33; // rcx
  int v34; // eax
  HBITMAP v35; // rax
  HGDIOBJ v36; // rcx
  HGDIOBJ v37; // rbx
  HBITMAP v38; // rax
  HGDIOBJ v39; // rcx
  HBITMAP v40; // rbx
  DWORD SysColor; // eax
  int v43; // eax
  unsigned int v44; // ebx
  HGDIOBJ v45; // rcx
  void *v46; // rcx
  bool *v47; // [rsp+20h] [rbp-50h]
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  void *v49; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v52[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v54; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v55; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v56; // [rsp+C0h] [rbp+50h] BYREF

  v56 = a3;
  v55 = a2;
  v54 = this;
  v8 = a8;
  cx = a4.cx;
  v10 = a3.cx;
  ppv = 0LL;
  v11 = a2.cx;
  pbc = 0LL;
  *a8 = 0LL;
  LOBYTE(a2.cx) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD))wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage)(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    a2);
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
        (void *)v18,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v16);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
      return v17;
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  v16 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = 508LL;
    goto LABEL_8;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  ThreadThumbnailCache = GetThreadThumbnailCache(v19, &v49);
  v17 = ThreadThumbnailCache;
  if ( ThreadThumbnailCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FF,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_40:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    goto LABEL_41;
  }
  v21 = *(_DWORD *)v12 == 1;
  v22 = v10;
  ho = 0LL;
  if ( !v21 )
    v22 = v11;
  LODWORD(a8) = v22;
  cy = v55.cy;
  if ( v21 )
    cy = v56.cy;
  HIDWORD(a8) = cy;
  v52[0] = (__int64 *)&v49;
  v52[1] = (__int64 *)&ppv;
  v24 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v52, (unsigned int)a8, (__int64)&a7, (__int64)&ho);
  v17 = v24;
  if ( v24 < 0 )
  {
    v26 = (unsigned int)v24;
    v27 = 527LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v26);
    CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
    goto LABEL_40;
  }
  v28 = *(_DWORD *)v12;
  LOBYTE(v25) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
    v25);
  if ( *(_DWORD *)v12 != 3 )
  {
    if ( v28 != 2 )
      goto LABEL_33;
LABEL_25:
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v35 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v29, v30);
      v36 = ho;
      v37 = v35;
      ho = 0LL;
      if ( v36 )
        DeleteObject(v36);
      ho = v37;
      if ( !v37 )
      {
        v27 = 549LL;
LABEL_38:
        v17 = -2147024882;
        v26 = 2147942414LL;
        goto LABEL_39;
      }
    }
    else
    {
      v37 = ho;
    }
    ho = 0LL;
    *v8 = (struct tagSIZE)v37;
    CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    v17 = 0;
    goto LABEL_41;
  }
  if ( TryGetDominantColorFromHBITMAP((HBITMAP)ho, (bool)v29, v30, (unsigned int *)&a8, v47) )
  {
    v31 = CalculateColorLuminosity(cx);
    v32 = CalculateColorLuminosity((int)a8);
    if ( (fmax(v31, v32) + 0.05) / (fmin(v31, v32) + 0.05) >= 2.5 )
      goto LABEL_25;
  }
  v33 = ho;
  ho = 0LL;
  if ( v33 )
    DeleteObject(v33);
  v34 = lambda_0a485157c2c67738ecfb2b6d756fa5a5_::operator()(v52, v10, (__int64)&a7, (__int64)&ho);
  v17 = v34;
  if ( v34 < 0 )
  {
    v26 = (unsigned int)v34;
    v27 = 538LL;
    goto LABEL_39;
  }
LABEL_33:
  if ( (_DWORD)a7 == 2 )
  {
    v38 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)ho, v29, v30);
    v39 = ho;
    v40 = v38;
    ho = 0LL;
    if ( v39 )
      DeleteObject(v39);
    ho = v40;
    if ( !v40 )
    {
      v27 = 561LL;
      goto LABEL_38;
    }
  }
  if ( *((_BYTE *)v12 + 8) )
    SysColor = GetSysColor(5);
  else
    SysColor = *((_DWORD *)v12 + 3);
  LODWORD(a8) = SysColor;
  v43 = GDIHelpers::AddBackgroundForIcon(ho, (int *)&a8, (LONG *)&v54, &v55, &v56, v8);
  v44 = v43;
  if ( v43 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23F,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v43);
  v45 = ho;
  ho = 0LL;
  if ( v45 )
    DeleteObject(v45);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
  v46 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v46 + 16LL))(v46);
  }
  return v44;
}
