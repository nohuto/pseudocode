/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CShellUrl **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &ShellTask_ShellUrl_AsyncParseThread_Start, a3, 1u, &v8);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    CShellUrl::AsyncParse(a1[2], (struct CAsyncParseInitData *)a1);
    if ( !v5 )
    {
      CoUninitialize();
    }
  }
  if ( a1 )
  {
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_ShellUrl_AsyncParseThread_Stop, v6, 1u, &v8);
  }
  return 0LL;
}
