/*
 * XREFs of ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_41801739183a197242ae134cdb29f7f8_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

CImmersiveOpenWithUI::ElementData *__fastcall CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(
        CImmersiveOpenWithUI::ElementData *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
  operator delete((__int64)this);
  return this;
}
