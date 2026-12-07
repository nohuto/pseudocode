/*
 * XREFs of ?Destroy@MVPTOKENDATA@@QEAAXXZ
 * Callers:
 *     ??1CMVPToken@@AEAA@XZ
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ
 *     ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall MVPTOKENDATA::Destroy(LPVOID *this)
{
  void *v2; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  this[1] = 0LL;
}
