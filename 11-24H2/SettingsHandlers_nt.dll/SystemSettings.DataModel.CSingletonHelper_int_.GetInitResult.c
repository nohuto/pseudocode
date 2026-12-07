/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(_RTL_CRITICAL_SECTION *a1)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  EnterCriticalSection(&stru_1803F9070);
  v3 = &stru_1803F9070;
  v1 = dword_1803F90E0;
  if ( dword_1803F90E0 < 0 )
  {
    HIBYTE(word_1803F9068) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
