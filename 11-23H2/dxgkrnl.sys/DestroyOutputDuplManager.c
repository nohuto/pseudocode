/*
 * XREFs of ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 * Callers:
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??1OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 * Callees:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DestroyOutputDuplManager(OUTPUTDUPL_MGR **a1, __int64 a2, __int64 a3)
{
  OUTPUTDUPL_MGR **v5; // rdi

  if ( a1 )
  {
    if ( *((_BYTE *)a1 + 88) )
    {
      v5 = a1 - 3;
      if ( a1 != (OUTPUTDUPL_MGR **)24 )
      {
        OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(a1, a2, a3);
        *(a1 - 1) = 0LL;
        operator delete(v5);
      }
    }
    else
    {
      OUTPUTDUPL_MGR::`scalar deleting destructor'(a1, a2, a3);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameter for the function DestroyOutputDuplManager pOutputDuplMgr = 0x%I64x.",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
