/*
 * XREFs of ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x1800341E0
 * Callers:
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800B76CC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z @ 0x1800B7718 (-CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1801B886C (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

__int64 SystemSettings::DataModel::PropValueHelper::_GetPVStatics(void)
{
  unsigned int ActivationFactory; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h]

  ActivationFactory = 0;
  EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
  if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
  {
    v3 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    ActivationFactory = RoGetActivationFactory(
                          v3,
                          &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                          &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
  }
  LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
  return ActivationFactory;
}
