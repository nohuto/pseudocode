/*
 * XREFs of ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BC490
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803BC680 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BC790 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC808 (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BCC2C (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall wil::FileTime::Add(wil::FileTime *this, const struct _FILETIME *a2)
{
  return wil::filetime::from_int64((wil::filetime *)((char *)&a2[0x20000000
                                                               * (unsigned __int64)*((unsigned int *)this + 1)]
                                                   + *(unsigned int *)this));
}
