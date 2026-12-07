/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(
        CFSDropTargetHelper *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_FSDropTarget_DoDropThread_Start,
      a3,
      1u,
      &v7);
  }
  if ( lpThreadParameter )
  {
    if ( (int)CFSDropTargetHelper::_Unmarshal(lpThreadParameter) >= 0 )
    {
      CFSDropTargetHelper::_Drop(lpThreadParameter, v4, v5);
    }
    CFSDropTargetHelper::`scalar deleting destructor'(lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_FSDropTarget_DoDropThread_Stop,
      a3,
      1u,
      &v7);
  }
  return 0LL;
}
