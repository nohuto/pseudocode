/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18017BF24
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18017DCA0 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  bool v1; // bl

  EnterCriticalSection(&stru_1803372B0);
  v1 = dword_1803372D8 != 0;
  LeaveCriticalSection(&stru_1803372B0);
  return v1;
}
