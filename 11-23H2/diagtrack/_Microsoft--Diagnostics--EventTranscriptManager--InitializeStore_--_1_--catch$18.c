/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$18 @ 0x1803538B7
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180131D40 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF070 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch_18(wil *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rsi
  int v5; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  v4 = *(_QWORD *)(a2 + 80);
  std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 2192));
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)(v4 + 2272), 0LL);
  _Mtx_unlock((_Mtx_t)(v4 + 2192));
  v5 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles((void **)v4);
  *(_DWORD *)(a2 + 52) = v5;
  if ( v5 >= 0 )
  {
    if ( v3 >= 0 )
    {
      return &loc_180162669;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        *(wil::details::in1diag3 **)(a2 + 680),
        (void *)0x8AB,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      return &loc_180162653;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 680),
      (void *)0x8A9,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    return &loc_18016263D;
  }
}
