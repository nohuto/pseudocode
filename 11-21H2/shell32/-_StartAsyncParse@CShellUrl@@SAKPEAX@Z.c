/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1803AE3D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1803AA758 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1803AA868 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CShellUrl **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_ShellUrl_AsyncParseThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    CShellUrl::AsyncParse(a1[2], (struct CAsyncParseInitData *)a1);
    if ( !v5 )
      CoUninitialize();
  }
  if ( a1 )
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_ShellUrl_AsyncParseThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
