/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall CDesktopBrowser::_MessageLoop(HWND *this)
{
  UINT message; // ecx
  HWND v3; // rcx
  HACCEL v4; // rdx
  HWND Parent; // rax
  DWORD TickCount; // edi
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  tagMSG Msg; // [rsp+38h] [rbp-40h] BYREF

  while ( 1 )
  {
    while ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      WaitMessage();
    }
    message = Msg.message;
    if ( Msg.message == 18 )
    {
      break;
    }
    if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(Msg.message, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
      message = Msg.message;
    }
    if ( this[18] )
    {
      if ( message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(Msg.hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        SendMessageW(this[29], 0x55Cu, 1uLL, 1LL);
      }
      else
      {
        v3 = this[20];
        if ( !v3 || (*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v3 + 40LL))(v3, &Msg) )
        {
          v4 = (HACCEL)this[25];
          if ( !v4 || !TranslateAcceleratorW(this[18], v4, &Msg) )
          {
            goto LABEL_11;
          }
        }
      }
    }
    else
    {
LABEL_11:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( Msg.lParam == 1 )
  {
    EnumWindows((WNDENUMPROC)CloseWindow_Callback, 0LL);
    LODWORD(lParam) = 0;
    TickCount = GetTickCount();
    EnumWindows((WNDENUMPROC)FindBrowserWindow_Callback, (LPARAM)&lParam);
    while ( (_DWORD)lParam )
    {
      if ( GetTickCount() - TickCount > 0x3A98 )
      {
        break;
      }
      if ( !(unsigned int)CDesktopBrowser::_PeekForAMessage(this) )
      {
        Sleep(0x64u);
      }
      LODWORD(lParam) = 0;
      EnumWindows((WNDENUMPROC)FindBrowserWindow_Callback, (LPARAM)&lParam);
    }
  }
}
