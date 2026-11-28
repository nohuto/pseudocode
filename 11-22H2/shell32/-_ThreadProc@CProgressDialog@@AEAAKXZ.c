/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800370D0
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1800362E0 (-s_ThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180037320 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1804D067C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::_ThreadProc(HWND *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // rdi
  HWND v6; // r10
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  tagMSG Msg; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ShellTask_ProgressDialog_DialogThread_Start, a3, 1LL, v12);
  v4 = this[13];
  if ( v4 )
  {
    SendMessageW(v4, 0x800Bu, 0LL, 0LL);
    SendMessageW(this[13], 0x800Eu, *((unsigned int *)this + 76), *((int *)this + 77));
    if ( !*((_DWORD *)this + 44) )
    {
      v5 = 0LL;
      do
      {
        v6 = this[13];
        if ( v6 )
        {
          SendMessageW(
            this[13],
            0x8009u,
            ((unsigned __int16)v5 << 16) | *((unsigned __int16 *)this + 2 * v5 + 124),
            (LPARAM)this[v5 + 26]);
          v6 = this[13];
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 <= 4 );
      PostMessageW(v6, 0x8004u, 0LL, 0LL);
    }
    SetTimer(this[13], 1uLL, 0x64u, 0LL);
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(this[13], &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, this[13], 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)Msg.lParam, v7);
    }
    while ( PeekMessageW(&Msg, this[13], 0x8002u, 0x8002u, 1u) )
      operator delete((void *)Msg.lParam, 0x20uLL);
  }
  if ( *((int *)this + 22) >= 0 )
  {
    if ( *((int *)this + 23) >= 0 )
      UnInitThread();
    UnInitializeDirectUI();
  }
  CProgressDialog::Release((CProgressDialog *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_ProgressDialog_DialogThread_Stop, v9, 1LL, v12);
  return 0LL;
}
