/*
 * XREFs of ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMCJob::s_WorkThreadProc(char *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  HANDLE CurrentThread; // rdi
  int ThreadPriority; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &ShellTask_MultiComplete_WorkThread_Start, a3, 1u, &v10);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    SetThreadPriority(CurrentThread, ThreadPriority);
  }
  if ( !v4 )
  {
    CoUninitialize();
  }
  (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 4) + 16LL))(a1 + 32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_MultiComplete_WorkThread_Stop, v8, 1u, &v10);
  }
  return 0LL;
}
