/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@CAHPEAUIExplorerCommand@@PEAX@Z @ 0x180054640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
