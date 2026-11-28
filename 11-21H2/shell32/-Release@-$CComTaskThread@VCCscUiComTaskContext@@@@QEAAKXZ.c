/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1804BE900
 * Callers:
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1804BDF88 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1804BE190 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804BE3FC (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x1804BF2F4 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z @ 0x1804BF580 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ @ 0x1804BDF38 (--1-$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ.c)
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
