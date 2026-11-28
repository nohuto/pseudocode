/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1800A789C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18009C78C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     _IsUnmaximizeAppEnabled @ 0x1800A792C (_IsUnmaximizeAppEnabled.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(a2, 0) == *(HMONITOR *)this
    && IntersectRect(&rcDst, a2, (const RECT *)((char *)this + 8))
    && ((unsigned __int8)IsUnmaximizeAppEnabled(v6, v5)
     || a2->left > *((_DWORD *)this + 6)
     || a2->right < *((_DWORD *)this + 8)
     || a2->top > *((_DWORD *)this + 7)
     || a2->bottom < *((_DWORD *)this + 9)) )
  {
    return 1;
  }
  return v4;
}
