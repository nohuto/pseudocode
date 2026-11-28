/*
 * XREFs of ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x1802434AC
 * Callers:
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x180243DC0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x180243EFC (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const WCHAR *a2,
        void **a3)
{
  const char *v5; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpParameters = a2;
  pExecInfo.lpFile = (LPCWSTR)L"%SystemRoot%\\System32\\psr.exe";
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 832;
  if ( !ShellExecuteExW(&pExecInfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x119,
             (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
             v5);
  if ( a3 )
  {
    if ( pExecInfo.hProcess )
      *a3 = pExecInfo.hProcess;
  }
  return 0LL;
}
