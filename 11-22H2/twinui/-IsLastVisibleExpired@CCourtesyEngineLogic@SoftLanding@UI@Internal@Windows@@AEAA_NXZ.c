/*
 * XREFs of ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BC790
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803BC680 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 * Callees:
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x1803BC184 (--$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BC490 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 */

char __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  const struct _FILETIME *v2; // rdx
  char v3; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (const struct _FILETIME *)*((_QWORD *)this + 5);
  FileTime2 = SystemTimeAsFileTime;
  SystemTimeAsFileTime = wil::FileTime::Add(
                           (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)((char *)this + 68),
                           v2);
  v3 = 0;
  if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) <= 0 )
  {
    v3 = 1;
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((int *)this + 12);
  }
  return v3;
}
