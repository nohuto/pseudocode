/*
 * XREFs of ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z
 *     IsEqualGUID
 */

void __fastcall CUserAssist::_MayAdvanceOtherLogSession(CUserAssist *this, struct _GUID *a2)
{
  if ( IsEqualGUID(a2, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea) )
  {
    _AdvanceAssociatedLogSession();
  }
}
