/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection_::_1_::catch$3 @ 0x18036A1F8
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180131D40 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)(*(_QWORD *)(a2 + 48) + 2496LL), 0LL);
  throw;
}
