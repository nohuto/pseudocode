/*
 * XREFs of ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconInitialized(IconLayoutEngine *this)
{
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
           L"InitiallyPlaced",
           &v2) >= 0
      && v2 != 0;
}
