/*
 * XREFs of ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
 */

void __fastcall CComTaskThread<CCscUiComTaskContext>::~CComTaskThread<CCscUiComTaskContext>(__int64 a1)
{
  void *v2; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(a1);
    v2 = *(void **)(a1 + 88);
    if ( v2 )
    {
      CloseHandle(v2);
    }
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents((_QWORD *)a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
}
