/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_UdfFormatter_FormatThread_Start,
      a3,
      1u,
      &v8);
  }
  v5 = CUdfFormatter::FormatThreadProc(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_UdfFormatter_FormatThread_Stop, v6, 1u, &v8);
  }
  return v5;
}
