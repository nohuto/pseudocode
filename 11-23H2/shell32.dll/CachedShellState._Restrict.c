/*
 * XREFs of ?_Restrict@CachedShellState@@AEAAXXZ
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ
 * Callees:
 *     SHRestricted
 */

void __fastcall CachedShellState::_Restrict(CachedShellState *this)
{
  *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x40u;
  if ( SHRestricted(REST_NOWEBVIEW) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x2000u;
  }
  if ( SHRestricted(REST_CLASSICSHELL) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x80u;
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x20u;
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x2000u;
  }
  if ( SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x8000u;
  }
  if ( SHRestricted(REST_SEPARATEDESKTOPPROCESS) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 1u;
  }
  if ( SHRestricted(REST_NONETCRAWL) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) &= ~0x10000u;
  }
  if ( SHRestricted(REST_NOSTARTPAGE) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) &= ~4u;
  }
}
