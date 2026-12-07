/*
 * XREFs of ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ
 * Callers:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 SystemSettings::DataModel::PropValueHelper::_GetPVStatics(void)
{
  unsigned int ActivationFactory; // ebx
  _RTL_CRITICAL_SECTION *v2; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  ActivationFactory = 0;
  EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
  v2 = &SystemSettings::DataModel::PropValueHelper::_staticsLock;
  if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
  {
    v4 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    ActivationFactory = RoGetActivationFactory(
                          v4,
                          (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                          (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  return ActivationFactory;
}
