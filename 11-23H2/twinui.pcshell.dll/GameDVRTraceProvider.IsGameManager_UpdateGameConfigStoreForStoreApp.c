/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(
        int a1,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v12; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v13; // [rsp+858h] [rbp+758h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreForStoreApp");
  v8 = a1;
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"hr=0x%08X ", v8);
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "AUMID", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  v5 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v4,
                   (void (__cdecl *)())_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v10 = (__int64)a2;
    LODWORD(v9) = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)v5,
      (unsigned __int8 *)dword_180847DD0,
      v6,
      v7,
      (__int64)&v9,
      (const WCHAR **)&v10);
  }
}
