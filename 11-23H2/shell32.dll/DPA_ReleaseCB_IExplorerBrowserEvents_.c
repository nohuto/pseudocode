/*
 * XREFs of ??$DPA_ReleaseCB@UIExplorerBrowserEvents@@@@YAHPEAUIExplorerBrowserEvents@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DPA_ReleaseCB<IExplorerBrowserEvents>(void *p, void *pData)
{
  if ( p )
  {
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  }
  return 1LL;
}
