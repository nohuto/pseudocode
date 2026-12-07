/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  operator delete(this);
}
