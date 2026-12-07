/*
 * XREFs of ApiSetIsCurrentProcessWinstaLocked
 * Callers:
 *     UserGlobalAtomTableCallout
 *     UserScreenAccessCheck
 *     UserSurfaceAccessCheck
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetIsCurrentProcessWinstaLocked()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028D3B8 && (int)qword_1C028D3B8() >= 0 && qword_1C028D3C0 )
  {
    return (unsigned int)qword_1C028D3C0();
  }
  return v0;
}
