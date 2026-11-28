/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800EDBC8
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180066C9C (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800C42F8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  operator delete(this, 0x10uLL);
}
