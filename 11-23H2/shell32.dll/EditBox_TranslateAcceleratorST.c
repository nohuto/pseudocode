/*
 * XREFs of EditBox_TranslateAcceleratorST
 * Callers:
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall EditBox_TranslateAcceleratorST(MSG *lpMsg)
{
  bool v2; // zf
  int KeyState; // ecx
  WPARAM wParam; // rax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  WPARAM v12; // rax
  WPARAM v13; // rax

  if ( lpMsg->message == 256 || lpMsg->message == 257 )
  {
    if ( lpMsg->wParam == 9 )
    {
      return 1LL;
    }
    KeyState = GetKeyState(17);
    wParam = lpMsg->wParam;
    if ( KeyState >= 0 )
    {
      v12 = wParam - 116;
      if ( !v12 )
      {
        return 1LL;
      }
      v13 = v12 - 1;
      if ( !v13 || v13 == 5 )
      {
        return 1LL;
      }
      goto LABEL_28;
    }
    if ( wParam > 0x73 )
    {
      return 1LL;
    }
    if ( (unsigned int)wParam > 0x2E )
    {
      if ( (_DWORD)wParam != 65
        && (_DWORD)wParam != 67
        && (_DWORD)wParam != 86
        && (_DWORD)wParam != 88
        && (_DWORD)wParam != 90
        && (_DWORD)wParam != 115 )
      {
        return 1LL;
      }
      goto LABEL_28;
    }
    if ( (_DWORD)wParam == 46 )
    {
      goto LABEL_28;
    }
    v5 = wParam - 35;
    if ( !v5 )
    {
      goto LABEL_28;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      goto LABEL_28;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_28;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_28;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_28;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_28;
    }
    v2 = v10 == 5;
  }
  else
  {
    v2 = lpMsg->message == 258;
  }
  if ( !v2 )
  {
    return 1LL;
  }
LABEL_28:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0LL;
}
