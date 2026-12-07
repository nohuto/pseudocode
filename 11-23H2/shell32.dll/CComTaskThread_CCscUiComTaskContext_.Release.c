/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 * Callers:
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1);
  if ( !v2 && a1 )
  {
    CComTaskThread<CCscUiComTaskContext>::~CComTaskThread<CCscUiComTaskContext>((__int64)a1);
    operator delete((void *)a1);
  }
  return v2;
}
