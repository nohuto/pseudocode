/*
 * XREFs of ??1?$list@PEAVCCallback@?$CSingletonHelper@W4ColorFilteringSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ColorFilteringSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180056E20
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1____::_1_::dtor$6 @ 0x1802AE770 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1802AE770.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d____::_1_::dtor$6 @ 0x1802B0E80 (_SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b5_ea_1802B0E80.c)
 *     _SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton___::_1_::dtor$9 @ 0x1802B16A0 (_SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton___--_1_--dtor$9.c)
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$2 @ 0x1802B181F (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton___::_1_::dtor$8 @ 0x1802B1A7D (_SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton___--_1_--dto.c)
 *     _SystemSettings::ContinuumSetting::_dynamic_initializer_for__s_ContinuumSettingSingleton___::_1_::dtor$10 @ 0x1802B1F2B (_SystemSettings--ContinuumSetting--_dynamic_initializer_for__s_ContinuumSettingSing_ea_1802B1F2B.c)
 *     _SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton___::_1_::dtor$11 @ 0x1802B2A64 (_SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton___--_1_--dtor$11.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton___::_1_::dtor$11 @ 0x1802B2B48 (_SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton___--_1_--dtor$11.c)
 *     _std::unordered_set_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback_____::unordered_set_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback______::_1_::dtor$1 @ 0x1802B5ED3 (_std--unordered_set_SystemSettings--DataModel--CSingletonHelper_SystemSettings--Rad_ea_1802B5ED3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *>>::~list<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>::CCallback *>>(
        void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
