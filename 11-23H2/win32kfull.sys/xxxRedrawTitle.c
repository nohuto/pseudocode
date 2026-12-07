/*
 * XREFs of xxxRedrawTitle
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     NtUserRedrawTitle
 *     xxxEnableMenuItem
 *     xxxHelpLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 *     xxxDrawCaptionBar
 *     xxxSendMessage
 */

__int64 __fastcall xxxRedrawTitle(HWND hWnd, unsigned int a2)
{
  unsigned int v3; // edi
  _BYTE *v4; // rcx
  unsigned int v5; // ebp
  __int64 v7; // rbx
  Gre::Base *DCEx; // rbx
  HDC v9; // rdx

  v3 = a2;
  v4 = (_BYTE *)*((_QWORD *)hWnd + 5);
  v5 = 1;
  if ( (v4[31] & 0x10) != 0 )
  {
    if ( (v4[30] & 0xC0) == 0xC0 )
    {
      if ( (v4[16] & 0x40) != 0 && *(_QWORD *)(*((_QWORD *)hWnd + 2) + 440LL) == gpqForeground )
      {
        v3 = a2 | 1;
      }
      if ( gihmodUserApiHook < 0 )
      {
        DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10001u);
        xxxDrawCaptionBar((const struct tagWND *)hWnd, DCEx, v3);
        _ReleaseDC((HWND)DCEx, v9);
      }
      else
      {
        xxxSendMessage(hWnd, 174LL, v3);
      }
    }
    else
    {
      v5 = 0;
    }
  }
  if ( IsTrayWindow((struct tagWND *)hWnd, 1) && (v3 & 0xC) != 0 )
  {
    v7 = *(_QWORD *)hWnd;
    xxxCallHook(6LL, *(_QWORD *)hWnd, 0LL, 10);
    PostShellHookMessagesEx(6u, v7, 0LL);
  }
  return v5;
}
