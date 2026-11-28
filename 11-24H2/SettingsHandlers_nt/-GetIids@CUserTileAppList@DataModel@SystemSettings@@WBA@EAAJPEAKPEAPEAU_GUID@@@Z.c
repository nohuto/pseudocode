/*
 * XREFs of ?GetIids@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18007CBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppList::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
           (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)(a1 - 16),
           a2,
           a3);
}
