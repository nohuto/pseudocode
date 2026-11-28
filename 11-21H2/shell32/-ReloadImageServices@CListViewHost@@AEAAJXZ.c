/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B0DA0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005F524 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E898 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800B3DB0 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B3F00 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800B4028 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d___ @ 0x18011EC6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___ @ 0x18011F61C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24__.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  CListViewHost *v4; // rcx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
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
    v8 = 3988LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 117) + 144LL))(
             *((_QWORD *)this + 117),
             *((_QWORD *)this + 140),
             (char *)this + 944);
  if ( Object < 0 )
  {
    v8 = 3991LL;
    goto LABEL_16;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v4);
    if ( Object < 0 )
    {
      v8 = 3998LL;
      goto LABEL_16;
    }
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___(this);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9F,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
      v8 = 4000LL;
      goto LABEL_16;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 4002LL;
    goto LABEL_16;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 4003LL;
    goto LABEL_16;
  }
  Object = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 4004LL;
    goto LABEL_16;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u);
  v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d___(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE7C,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xFA7, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v7);
  return v7;
}
