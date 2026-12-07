/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z
 *     ?InternetTime_IsManualPeerListOn@@YAHXZ
 *     InternetTime_DoesTimeComeFromDC
 *     InternetTime_IsTimeSyncScheduled
 *     InternetTime_IsW32TimeServiceRunning
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool IsTimeSyncScheduled; // bl
  BOOL DoesTimeComeFromDC; // eax

  IsTimeSyncScheduled = 0;
  if ( (unsigned int)InternetTime_IsManualPeerListOn() )
  {
    if ( (unsigned int)InternetTime_IsW32TimeServiceRunning() )
    {
      IsTimeSyncScheduled = 1;
    }
    else
    {
      IsTimeSyncScheduled = InternetTime_IsTimeSyncScheduled();
    }
  }
  *((_BYTE *)this + 208) = IsTimeSyncScheduled;
  DoesTimeComeFromDC = InternetTime_DoesTimeComeFromDC();
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = DoesTimeComeFromDC;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>((__int64)this + 40);
}
