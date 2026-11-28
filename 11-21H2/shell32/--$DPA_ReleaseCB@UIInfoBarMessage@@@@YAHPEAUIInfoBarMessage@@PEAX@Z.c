/*
 * XREFs of ??$DPA_ReleaseCB@UIInfoBarMessage@@@@YAHPEAUIInfoBarMessage@@PEAX@Z @ 0x180445040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IInfoBarMessage>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
