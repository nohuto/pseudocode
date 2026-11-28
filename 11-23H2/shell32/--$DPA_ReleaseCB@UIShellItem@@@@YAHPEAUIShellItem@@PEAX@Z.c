/*
 * XREFs of ??$DPA_ReleaseCB@UIShellItem@@@@YAHPEAUIShellItem@@PEAX@Z @ 0x1801BF240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IShellItem>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
