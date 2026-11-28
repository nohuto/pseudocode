/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@CAHPEAUIQueueItem2@@PEAX@Z @ 0x180567E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
