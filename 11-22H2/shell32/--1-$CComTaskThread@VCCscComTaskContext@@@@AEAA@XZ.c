/*
 * XREFs of ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ @ 0x180298120
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18029C628 (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18029CE4C (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x18029D858 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

void __fastcall CComTaskThread<CCscComTaskContext>::~CComTaskThread<CCscComTaskContext>(__int64 a1)
{
  void *v2; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread();
    v2 = *(void **)(a1 + 88);
    if ( v2 )
      CloseHandle(v2);
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
}
