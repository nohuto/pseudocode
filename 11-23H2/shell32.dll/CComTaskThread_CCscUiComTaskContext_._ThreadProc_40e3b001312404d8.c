/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_ThreadProc(volatile signed __int32 *lpThreadParameter)
{
  if ( lpThreadParameter )
  {
    CComTaskThread<CCscUiComTaskContext>::_ThreadProc((__int64)lpThreadParameter);
    CComTaskThread<CCscUiComTaskContext>::Release(lpThreadParameter);
  }
  return 0LL;
}
