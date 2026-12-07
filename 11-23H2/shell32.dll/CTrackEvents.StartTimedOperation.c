/*
 * XREFs of ?StartTimedOperation@CTrackEvents@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CTrackEvents::StartTimedOperation(CTrackEvents *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)this, &ShellTraceId_CTrackEvents_StartTimedOperation_Start, a3, 1u, &v7);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 6) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)this + 2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &ShellTraceId_CTrackEvents_StartTimedOperation_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
