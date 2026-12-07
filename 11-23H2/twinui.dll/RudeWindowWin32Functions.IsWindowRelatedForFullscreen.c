/*
 * XREFs of ?IsWindowRelatedForFullscreen@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowRelatedForFullscreen(
        RudeWindowWin32Functions *this,
        HWND a2,
        HWND a3)
{
  char v5; // bl
  DWORD WindowThreadProcessId; // edi

  v5 = 0;
  if ( !(unsigned int)SHIsChildOrSelf((__int64)a2, (__int64)a3) )
  {
    return 1;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(a2, 0LL);
  if ( WindowThreadProcessId )
  {
    return WindowThreadProcessId == GetWindowThreadProcessId(a3, 0LL);
  }
  return v5;
}
