/*
 * XREFs of ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 * Callers:
 *     ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconPlacedAtLocation(__int64 a1, int a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
           L"PlacedLocation",
           &v4) >= 0
      && v4 == a2;
}
