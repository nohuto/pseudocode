/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ
 *     ?Release@CRunnableTask@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CEnumThread::s_EnumThreadProc(CEnumThread *lpThreadParameter, __int64 a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)lpThreadParameter, &ShellTask_Enum_EnumThread_Start, a3, 1u, &v5);
  }
  if ( lpThreadParameter )
  {
    CEnumThread::InternalResumeRT(lpThreadParameter);
    CRunnableTask::Release(lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)lpThreadParameter, &ShellTask_Enum_EnumThread_Stop, a3, 1u, &v5);
  }
  return 0LL;
}
