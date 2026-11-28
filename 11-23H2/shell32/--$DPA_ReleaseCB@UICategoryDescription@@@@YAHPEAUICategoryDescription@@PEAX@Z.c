/*
 * XREFs of ??$DPA_ReleaseCB@UICategoryDescription@@@@YAHPEAUICategoryDescription@@PEAX@Z @ 0x1802D6E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<ICategoryDescription>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
