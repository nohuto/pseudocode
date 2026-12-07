/*
 * XREFs of ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callees:
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 */

DXGSESSIONDATA *__fastcall DXGSESSIONDATA::`scalar deleting destructor'(DXGSESSIONDATA *P, __int64 a2, __int64 a3)
{
  DXGSESSIONDATA::~DXGSESSIONDATA(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
