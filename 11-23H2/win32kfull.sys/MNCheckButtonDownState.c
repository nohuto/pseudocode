/*
 * XREFs of MNCheckButtonDownState
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMenuWindowProc
 * Callees:
 *     UnlockMFMWFPWindow
 */

char __fastcall MNCheckButtonDownState(__int64 a1)
{
  bool v2; // cf
  unsigned int v3; // eax

  v2 = _GetKeyState(*(_DWORD *)(a1 + 76)) < 0;
  v3 = *(_DWORD *)(a1 + 8) & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 8) = v3 | (v2 ? 8 : 0);
  if ( !(v3 & 8 | (v2 ? 8 : 0)) )
  {
    *(_DWORD *)(a1 + 8) = v3 & 0xFFFFDF7F | (v2 ? 8 : 0);
    LOBYTE(v3) = UnlockMFMWFPWindow((__int64 *)(a1 + 64));
  }
  return v3;
}
