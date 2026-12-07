/*
 * XREFs of ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IconLayoutEngine::PlaceSpotlightIconAtPositionAccordingToVariant(
        IconLayoutEngine *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  IconLayoutEngine *v4; // rcx
  __int64 v5; // rcx
  IconLayoutEngine *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  IconLayoutEngine *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( IconLayoutEngine::IsSpotlightIconPresent(v4) )
  {
    if ( !IconLayoutEngine::CheckSpotlightIconPlacementVariant(v5, 1)
      || IconLayoutEngine::IsSpotlightIconPlacedAtLocation((__int64)v6, 1) )
    {
      if ( IconLayoutEngine::CheckSpotlightIconPlacementVariant((__int64)v6, 2)
        && !IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v10, 2) )
      {
        v7 = IconLayoutEngine::ResetSpotlightIconInitialized(v11);
        if ( v7 < 0 )
        {
          v8 = 436LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = IconLayoutEngine::ResetSpotlightIconInitialized(v6);
      if ( v7 < 0 )
      {
        v8 = 432LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
  }
  return 0LL;
}
