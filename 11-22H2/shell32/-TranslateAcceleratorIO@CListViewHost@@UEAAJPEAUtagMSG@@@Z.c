/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800C9380
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1805653D8 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(HWND *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  HWND v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND v8; // rdi
  unsigned int v9; // edi
  WPARAM wParam; // rax
  WPARAM v12; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( !(unsigned int)SHIsChildOrSelf(this[92], Focus) )
  {
    v5 = (HWND)SendMessageW(this[92], 0x101Fu, 0LL, 0LL);
    v8 = v5;
    if ( v5 )
    {
      if ( IsWindowVisible(v5) )
      {
        Rect = 0LL;
        GetWindowRect(v8, &Rect);
        if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v8, 0x200Au, 0LL, (LPARAM)a2) )
          return 0LL;
      }
    }
    if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
    {
      wParam = a2->wParam;
      if ( wParam <= 0x79 && ((unsigned int)wParam < 0x29 || (unsigned int)wParam >= 0x79) )
      {
        switch ( (int)wParam )
        {
          case 13:
          case 33:
          case 34:
          case 35:
          case 36:
          case 40:
          case 121:
            break;
          case 37:
          case 38:
          case 39:
            if ( GetKeyState(18) < 0 )
              goto LABEL_5;
            break;
          default:
            goto LABEL_5;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v6,
            &Shell32_DefView_Keydown_Info,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&Rect);
        TranslateMessage(a2);
        DispatchMessageW(a2);
        return 0LL;
      }
    }
  }
LABEL_5:
  v9 = 1;
  if ( a2 )
  {
    if ( a2->message == 256 )
    {
      v12 = a2->wParam;
      if ( (v12 == 9 || v12 == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(a2->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)(this - 15), Focus);
      }
    }
  }
  return v9;
}
