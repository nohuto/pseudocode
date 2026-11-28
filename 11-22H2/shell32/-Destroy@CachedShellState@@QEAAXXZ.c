/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E283C
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800BA318 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800BA8C8 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  operator delete(this, 0x10uLL);
}
