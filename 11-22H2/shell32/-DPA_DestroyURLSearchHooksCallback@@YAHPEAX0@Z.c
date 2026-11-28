/*
 * XREFs of ?DPA_DestroyURLSearchHooksCallback@@YAHPEAX0@Z @ 0x18042C790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_DestroyURLSearchHooksCallback(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
