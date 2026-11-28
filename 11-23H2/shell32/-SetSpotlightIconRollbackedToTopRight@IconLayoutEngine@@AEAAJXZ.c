/*
 * XREFs of ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ @ 0x180168704
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B7308 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x1801682A8 (-IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ @ 0x180168654 (-ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ.c)
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z @ 0x1801686AC (-SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibilityChangeRollback@@W4VariantReportingKind@3@_N@Z @ 0x180168E7C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityCh.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180364064 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

__int64 __fastcall IconLayoutEngine::SetSpotlightIconRollbackedToTopRight(IconLayoutEngine *this)
{
  char Variant; // al
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  __int64 v7; // rdx
  const struct _tlgProvider_t *v9; // rcx
  int v10; // r8d
  int v11; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = (__int64)this;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetImpl'::`2'::impl);
  if ( Variant == 1 )
  {
    if ( IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v2, 1) )
    {
      v3 = DesktopIconLayoutLogging::Provider(v2);
      if ( *(_DWORD *)v3 > 5u )
      {
        if ( tlgKeywordOn((__int64)v3, 0x400000000000LL) )
        {
          v13 = 0x2000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (_DWORD)v3,
            (unsigned int)&unk_180762E82,
            v4,
            v5,
            (__int64)&v13);
        }
      }
      v6 = IconLayoutEngine::ResetSpotlightIconInitialized(v3);
      if ( v6 < 0 )
      {
        v7 = 380LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v6);
        return (unsigned int)v6;
      }
    }
  }
  else if ( Variant == 2 )
  {
    v9 = DesktopIconLayoutLogging::Provider(v2);
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v13 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (_DWORD)v9,
        (unsigned int)&unk_180762E38,
        v10,
        v11,
        (__int64)&v13);
    }
    v6 = IconLayoutEngine::ResetSpotlightIconInitialized(v9);
    if ( v6 < 0 )
    {
      v7 = 386LL;
      goto LABEL_8;
    }
  }
  v6 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v2, 3);
  if ( v6 < 0 )
  {
    v7 = 388LL;
    goto LABEL_8;
  }
  return 0LL;
}
