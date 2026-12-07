/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@CAHPEAUIItem@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::_StandardDestroyCB(void *p, void *pData)
{
  if ( p )
  {
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  }
  return 1LL;
}
