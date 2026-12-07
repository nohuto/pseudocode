/*
 * XREFs of ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ?from_int64@filetime@wil@@YA?AU_FILETIME@@_K@Z
 */

struct _FILETIME __fastcall wil::FileTime::Add(wil::FileTime *this, const struct _FILETIME *a2)
{
  return wil::filetime::from_int64((wil::filetime *)((char *)&a2[0x20000000
                                                               * (unsigned __int64)*((unsigned int *)this + 1)]
                                                   + *(unsigned int *)this));
}
