/*
 * XREFs of ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?ConfigureAPOInterfaces@CPipeInstance@@AEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateAPOConnectionList@CPipeInstance@@AEAAJXZ
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 *     ?OnDisconnectedFromRightSubmix@CPipeInstance@@QEAAX_J@Z
 *     ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?SetModulesManagerOnAPOs@CPipeInstance@@AEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx

  v2 = *a2;
  if ( !*a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  *a2 = *(_QWORD *)(v2 + 8);
  return v2 + 16;
}
