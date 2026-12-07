/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 * Callers:
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z
 *     ?SetSelectedApp@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXH@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??$_Notify@V_lambda_07083d160ed82312f054d770ae320c71_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_07083d160ed82312f054d770ae320c71_@@@Z
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a3;
  v3[0] = L"NotifyCallbackCopilotHWKey";
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::_Notify<_lambda_07083d160ed82312f054d770ae320c71_>(
    a1,
    (__int64)v3);
}
