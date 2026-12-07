/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  CListViewHost *v4; // rcx
  int v5; // eax
  int *v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 115) )
  {
    return 2147942421LL;
  }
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
      v10,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object);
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
    v12 = this;
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186___(
           this,
           (__int64)&v12);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4218LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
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
  {
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  v8 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___(this, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4183LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  wil::details::in1diag3::Return_Hr(retaddr, 4482LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v9);
  return v9;
}
