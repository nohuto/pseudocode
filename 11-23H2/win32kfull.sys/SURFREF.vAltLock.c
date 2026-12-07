/*
 * XREFs of ?vAltLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFREF::vAltLock(SURFREF *this, __int64 a2)
{
  HSURF v3; // rcx

  v3 = (HSURF)a2;
  LOBYTE(a2) = 5;
  *((_QWORD *)this + 4) = HmgShareLock((__int64)v3, a2);
}
