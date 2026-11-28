/*
 * XREFs of ?HandleNotification@CNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@EEAAXUIMENotification@@@Z @ 0x1800EDA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(a2 + 16);
}
