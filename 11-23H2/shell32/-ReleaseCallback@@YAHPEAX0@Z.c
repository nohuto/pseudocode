/*
 * XREFs of ?ReleaseCallback@@YAHPEAX0@Z @ 0x180260010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ReleaseCallback(IUnknown *p, void *pData)
{
  IUnknown_SetSite(p, 0LL);
  ((void (__fastcall *)(IUnknown *))p->lpVtbl->Release)(p);
  return 1LL;
}
