/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802B6668
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007941C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802B7BA0 (_IsUnmaximizeAppEnabled.c)
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *a2)
{
  char v4; // bl
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(a2, 0) == *(HMONITOR *)this
    && IntersectRect(&rcDst, a2, (const RECT *)((char *)this + 8))
    && ((unsigned __int8)IsUnmaximizeAppEnabled()
     || a2->left > *((_DWORD *)this + 6)
     || a2->right < *((_DWORD *)this + 8)
     || a2->top > *((_DWORD *)this + 7)
     || a2->bottom < *((_DWORD *)this + 9)) )
  {
    return 1;
  }
  return v4;
}
