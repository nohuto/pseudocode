/*
 * XREFs of ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 * Callers:
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 * Callees:
 *     ??1OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 */

OUTPUTDUPL_SESSION_MGR *__fastcall OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(
        OUTPUTDUPL_SESSION_MGR *P,
        __int64 a2,
        __int64 a3)
{
  OUTPUTDUPL_SESSION_MGR::~OUTPUTDUPL_SESSION_MGR(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
