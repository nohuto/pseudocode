/*
 * XREFs of ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z
 * Callees:
 *     ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::IsGameManager_DirChangeCallback(const unsigned __int16 *a1)
{
  const WCHAR *v2; // [rsp+40h] [rbp-838h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  unsigned __int16 *v4; // [rsp+850h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+858h] [rbp-20h] BYREF

  v2 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "IsGameManager_DirChangeCallback");
  StringCchPrintfExW(v4, v5, &v4, &v5, 0, (wchar_t *)L"%S=\"%s\" ", "SubLocation", a1, v2);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(&v2);
}
