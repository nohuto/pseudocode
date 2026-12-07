/*
 * XREFs of ?PostEventMessage@CDesktopManager@@QEAAJI_K_J@Z
 * Callers:
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?PostKeystateFeedbackUpdate@CContactManager@@QEAAJIKPEBUtagPOINT@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::PostEventMessage(HANDLE *this, UINT a2, WPARAM a3, LPARAM a4)
{
  signed int v4; // ebx
  DWORD ThreadId; // eax
  signed __int32 LastError; // eax

  v4 = 0;
  if ( this[76] )
  {
    SetLastError(0);
    ThreadId = GetThreadId(this[76]);
    if ( !PostThreadMessageW(ThreadId, a2, a3, a4) )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v4 >= 0 )
      {
        v4 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180128C38, 1LL, v4, 0xAB2u);
    }
  }
  else
  {
    v4 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180128C38, 1LL, -2147467259, 0xAAFu);
  }
  return (unsigned int)v4;
}
