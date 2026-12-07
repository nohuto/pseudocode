/*
 * XREFs of ??_GBLTQUEUE@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGDODPRESENT@@QEAA@XZ
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ??1BLTQUEUE@@QEAA@XZ
 */

BLTQUEUE *__fastcall BLTQUEUE::`scalar deleting destructor'(BLTQUEUE *P, char a2)
{
  BLTQUEUE::~BLTQUEUE(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
