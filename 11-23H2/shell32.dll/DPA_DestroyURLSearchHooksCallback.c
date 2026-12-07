/*
 * XREFs of ?DPA_DestroyURLSearchHooksCallback@@YAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DPA_DestroyURLSearchHooksCallback(void *p, void *pData)
{
  if ( p )
  {
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  }
  return 1LL;
}
