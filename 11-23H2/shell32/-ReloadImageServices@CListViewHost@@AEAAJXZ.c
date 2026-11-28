/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18008FE10 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B4D60 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A754C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A8834 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800B5384 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B53BC (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B83A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800CABE4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___ @ 0x180129184 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___ @ 0x180129BF8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186__.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  CListViewHost *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 115) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 115),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 117);
  if ( Object < 0 )
  {
    v10 = 4463LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object,
      v11);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 117) + 144LL))(
             *((_QWORD *)this + 117),
             *((_QWORD *)this + 140),
             (char *)this + 944);
  if ( Object < 0 )
  {
    v10 = 4466LL;
    goto LABEL_16;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v4);
    if ( Object < 0 )
    {
      v10 = 4473LL;
      goto LABEL_16;
    }
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___(this);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107A,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v11);
      v10 = 4475LL;
      goto LABEL_16;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v10 = 4477LL;
    goto LABEL_16;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 218) & 8) != 0);
  if ( Object < 0 )
  {
    v10 = 4478LL;
    goto LABEL_16;
  }
  Object = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( Object < 0 )
  {
    v10 = 4479LL;
    goto LABEL_16;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
    return 0LL;
  LOBYTE(v7) = 3;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    v6,
    v7);
  v8 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1057,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8,
    v11);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1182,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)v9,
    v12);
  return v9;
}
