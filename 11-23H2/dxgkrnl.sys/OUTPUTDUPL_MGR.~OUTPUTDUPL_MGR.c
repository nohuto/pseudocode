/*
 * XREFs of ??1OUTPUTDUPL_MGR@@QEAA@XZ
 * Callers:
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 * Callees:
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 *     ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(OUTPUTDUPL_MGR **this, __int64 a2, __int64 a3)
{
  DXGDIAGNOSTICS *v4; // rcx

  if ( this[7] != (OUTPUTDUPL_MGR *)(this + 7) )
  {
    WdLogSingleEntry1(1LL, 876LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_PendingDestroyListHead)",
      876LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  OUTPUTDUPL_MGR::DestroySourceContextLists((OUTPUTDUPL_MGR *)this, a2, a3);
  v4 = this[10];
  if ( v4 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v4);
    this[10] = 0LL;
  }
}
