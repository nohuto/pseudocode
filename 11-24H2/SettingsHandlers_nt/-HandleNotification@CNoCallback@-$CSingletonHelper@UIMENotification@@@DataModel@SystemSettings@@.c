/*
 * XREFs of ?HandleNotification@CNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@EEAAXUIMENotification@@@Z @ 0x180147690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(a2 + 16));
}
