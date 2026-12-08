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
  __int128 *v3; // r9
  __int128 *v4; // r14
  unsigned int v8; // esi
  unsigned __int16 v9; // ax
  __int64 v10; // rcx
  __int64 SysMenu; // rax

  v4 = v3;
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
      v9 = xxxDCETrackCaptionButton((struct tagWND *)BugCheckParameter2, a3);
    }
    else
    {
      v9 = xxxTrackCaptionButton(BugCheckParameter2, a3);
    }
    v8 = v9;
  }
  else
  {
    if ( (unsigned int)(a3 - 10) > 7 )
    {
LABEL_3:
      xxxHandleNCMouseGuys((ULONG_PTR)BugCheckParameter2, (const struct tagWND *)a2, a3);
      return;
    }
    v8 = a3 + 61431;
  }
  if ( !v8 )
  {
    goto LABEL_3;
  }
  if ( v8 == 61824
    || (v10 = *((_QWORD *)BugCheckParameter2 + 5), (*(_BYTE *)(v10 + 30) & 8) == 0)
    || (*(_BYTE *)(v10 + 31) & 0xC0) == 0x40
    || (SysMenu = xxxGetSysMenu((struct tagWND *)BugCheckParameter2, 1),
        (GetMenuState(SysMenu, (unsigned __int16)v8 & 0xFFF0) & 3) == 0) )
  {
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout((unsigned __int64 *)BugCheckParameter2, 0x112u, v8, v4, 0, 0, 0LL, 1, 1);
  }
}
