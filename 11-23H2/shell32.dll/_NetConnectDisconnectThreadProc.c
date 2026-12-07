/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHNetConnectionDialog
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *lpThreadParameter, HWND a2, __int64 a3)
{
  HWND StubWindow; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( lpThreadParameter[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_NetApi_NetConnectThread_Start,
      a3,
      1u,
      &v8);
  }
  StubWindow = 0LL;
  if ( lpThreadParameter[532] && !*(_QWORD *)lpThreadParameter )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(lpThreadParameter + 536), a2);
    *(_QWORD *)lpThreadParameter = StubWindow;
  }
  if ( lpThreadParameter[532] )
  {
    SHNetConnectionDialog(
      *(HWND *)lpThreadParameter,
      (unsigned __int64)(lpThreadParameter + 8) & -(__int64)(*((_WORD *)lpThreadParameter + 4) != 0),
      *((_DWORD *)lpThreadParameter + 132));
  }
  else
  {
    WNetDisconnectDialog(*(HWND *)lpThreadParameter, *((_DWORD *)lpThreadParameter + 132));
  }
  if ( StubWindow )
  {
    DestroyWindow(StubWindow);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( lpThreadParameter[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_NetApi_NetConnectThread_Stop, v6, 1u, &v8);
  }
  LocalFree(lpThreadParameter);
  return 0LL;
}
