/*
 * XREFs of ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ @ 0x180167F40
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800D7F9C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x1800B0BB4 (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x1801679CC (-CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180167DB8 (-IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ @ 0x180168164 (-ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ.c)
 */

__int64 __fastcall IconLayoutEngine::PlaceSpotlightIconAtPositionAccordingToVariant(IconLayoutEngine *this)
{
  IconLayoutEngine *v1; // rcx
  __int64 v2; // rcx
  IconLayoutEngine *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rcx
  IconLayoutEngine *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( IconLayoutEngine::IsSpotlightIconPresent(v1) )
  {
    if ( !IconLayoutEngine::CheckSpotlightIconPlacementVariant(v2, 1)
      || IconLayoutEngine::IsSpotlightIconPlacedAtLocation((__int64)v3, 1) )
    {
      if ( IconLayoutEngine::CheckSpotlightIconPlacementVariant((__int64)v3, 2)
        && !IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v7, 2) )
      {
        v4 = IconLayoutEngine::ResetSpotlightIconInitialized(v8);
        if ( v4 < 0 )
        {
          v5 = 436LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v4 = IconLayoutEngine::ResetSpotlightIconInitialized(v3);
      if ( v4 < 0 )
      {
        v5 = 432LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  return 0LL;
}
