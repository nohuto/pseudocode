/*
 * XREFs of ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803FD71C
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F42BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FF480 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1801B8FB2 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F3004 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_DestroyAnimationTimer(COperationStatusService *this)
{
  void ***v1; // rbx
  DirectUI::SimpleTimer *v2; // rcx

  v1 = (void ***)((char *)this + 328);
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
    CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1);
  }
}
