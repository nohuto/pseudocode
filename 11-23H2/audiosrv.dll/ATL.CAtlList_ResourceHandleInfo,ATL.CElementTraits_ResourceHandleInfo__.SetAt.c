/*
 * XREFs of ?SetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@AEBUResourceHandleInfo@@@Z
 * Callers:
 *     ?DoReacquireSaDeviceResource@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@H@Z
 *     ?UpdateResourceEndpoint@CConstraintModelResourceManager@@AEAAXW4_AudioResourceType@@PEBG1KW4AUDIO_DIRECTION@@@Z
 * Callees:
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::SetAt(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  return ResourceHandleInfo::operator=(a2 + 16, a3);
}
