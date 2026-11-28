/*
 * XREFs of ??$DPA_ReleaseCB@UIAssocHandler@@@@YAHPEAUIAssocHandler@@PEAX@Z @ 0x1802A64E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IAssocHandler>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
