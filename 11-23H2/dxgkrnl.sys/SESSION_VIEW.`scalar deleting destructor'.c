/*
 * XREFs of ??_GSESSION_VIEW@@QEAAPEAXI@Z
 * Callers:
 *     ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callees:
 *     ??1SESSION_VIEW@@QEAA@XZ
 */

SESSION_VIEW *__fastcall SESSION_VIEW::`scalar deleting destructor'(SESSION_VIEW *P)
{
  SESSION_VIEW::~SESSION_VIEW(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
