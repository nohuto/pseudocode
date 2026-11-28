/*
 * XREFs of ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ @ 0x1805407D8
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18054119C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x18029D858 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1805411E0 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CComTaskThread<CCscUiComTaskContext>::~CComTaskThread<CCscUiComTaskContext>(__int64 a1)
{
  void *v2; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    v2 = *(void **)(a1 + 88);
    if ( v2 )
      CloseHandle(v2);
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents((_QWORD *)a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
}
