/*
 * XREFs of ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 * Callees:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 */

OUTPUTDUPL_MGR **__fastcall OUTPUTDUPL_MGR::`scalar deleting destructor'(OUTPUTDUPL_MGR **P, __int64 a2, __int64 a3)
{
  OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
