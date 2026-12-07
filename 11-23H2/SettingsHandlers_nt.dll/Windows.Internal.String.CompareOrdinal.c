/*
 * XREFs of ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z
 * Callers:
 *     ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 *     ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::CompareOrdinal(HSTRING *this, HSTRING *a2)
{
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*this, *a2, &result);
  return (unsigned int)result;
}
