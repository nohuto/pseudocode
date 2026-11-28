/*
 * XREFs of ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F5C3C
 * Callers:
 *     ?CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX@Z @ 0x1801F6DD0 (-CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX@Z.c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x1801F70E0 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802FADE4 (-InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802FF2F0 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4AE,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v3);
  }
  v4 = ApiAvailable;
  if ( ApiAvailable >= 0 )
    return !Microsoft::Diagnostics::EventTranscriptManager::InterruptDbReadApiConnection(this);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4A7,
    (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)ApiAvailable);
  return v4;
}
