/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18039C4F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18026F274 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x1803278E0 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *a1, HWND a2, __int64 a3)
{
  HWND StubWindow; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_NetApi_NetConnectThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  StubWindow = 0LL;
  if ( a1[532] && !*(_QWORD *)a1 )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(a1 + 536), a2);
    *(_QWORD *)a1 = StubWindow;
  }
  if ( a1[532] )
    SHNetConnectionDialog(
      *(HWND *)a1,
      (unsigned __int64)(a1 + 8) & -(__int64)(*((_WORD *)a1 + 4) != 0),
      *((_DWORD *)a1 + 132));
  else
    WNetDisconnectDialog(*(HWND *)a1, *((_DWORD *)a1 + 132));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_NetApi_NetConnectThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  LocalFree(a1);
  return 0LL;
}
