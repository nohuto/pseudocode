/*
 * XREFs of ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 * Callers:
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     HmgShareLockEx
 */

MDCOBJA *__fastcall MDCOBJA::MDCOBJA(MDCOBJA *this, struct HOBJ__ *a2)
{
  XDCOBJ::XDCOBJ(this);
  *(_QWORD *)this = HmgShareLockEx(a2, 1, 1);
  return this;
}
