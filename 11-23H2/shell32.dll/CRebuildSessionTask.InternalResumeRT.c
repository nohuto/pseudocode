/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CRebuildSessionTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_UA_RebuildSession_Start, a3, 1u, &v8);
  }
  v5 = CUADBLog::_RebuildSessionSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_UA_RebuildSession_Stop, v6, 1u, &v8);
  }
  return v5;
}
