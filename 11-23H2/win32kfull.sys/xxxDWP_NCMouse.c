/*
 * XREFs of ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetMenuState
 *     IsToplevelWindowDesktopComposed
 *     xxxDCETrackCaptionButton
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxSendTransformableMessageTimeout
 *     xxxTrackCaptionButton
 */

void __fastcall xxxDWP_NCMouse(HWND BugCheckParameter2, unsigned int a2, int a3)
{
  int v6; // esi
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  __int64 SysMenu; // rax

  if ( a2 != 161 )
  {
    if ( a2 - 162 > 1 )
    {
      return;
    }
    goto LABEL_3;
  }
  if ( a3 == 8 || a3 == 9 || (unsigned int)(a3 - 20) < 2 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)BugCheckParameter2)
      && (*(_BYTE *)(*((_QWORD *)BugCheckParameter2 + 5) + 26LL) & 8) != 0 )
    {
      v7 = xxxDCETrackCaptionButton((struct tagWND *)BugCheckParameter2, a3);
    }
    else
    {
      v7 = xxxTrackCaptionButton(BugCheckParameter2, a3);
    }
    v6 = v7;
  }
  else
  {
    if ( (unsigned int)(a3 - 10) > 7 )
    {
LABEL_3:
      xxxHandleNCMouseGuys((ULONG_PTR)BugCheckParameter2, (const struct tagWND *)a2, a3);
      return;
    }
    v6 = a3 + 61431;
  }
  if ( !v6 )
  {
    goto LABEL_3;
  }
  if ( v6 == 61824
    || (v8 = *((_QWORD *)BugCheckParameter2 + 5), (*(_BYTE *)(v8 + 30) & 8) == 0)
    || (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40
    || (SysMenu = xxxGetSysMenu((struct tagWND *)BugCheckParameter2, 1),
        (GetMenuState(SysMenu, (unsigned __int16)v6 & 0xFFF0) & 3) == 0) )
  {
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout((ULONG_PTR)BugCheckParameter2, 0, 0, 0LL, 1, 1);
  }
}
