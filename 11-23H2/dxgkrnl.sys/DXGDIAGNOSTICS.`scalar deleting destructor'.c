/*
 * XREFs of ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 *     ??1VIDPN_MGR@@UEAA@XZ
 * Callees:
 *     ??1DXGDIAGNOSTICS@@QEAA@XZ
 */

DXGDIAGNOSTICS *__fastcall DXGDIAGNOSTICS::`scalar deleting destructor'(DXGDIAGNOSTICS *P)
{
  DXGDIAGNOSTICS::~DXGDIAGNOSTICS(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
