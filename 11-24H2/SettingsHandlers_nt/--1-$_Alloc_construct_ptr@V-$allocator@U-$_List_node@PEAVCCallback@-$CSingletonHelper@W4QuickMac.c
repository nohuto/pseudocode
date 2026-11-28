/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18005BB00
 * Callers:
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1800228A4 (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x180023150 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180023630 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002E82C (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180054338 (-RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1____::_1_::dtor$14 @ 0x1802AE7B0 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1802AE7B0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d____::_1_::dtor$14 @ 0x1802B0EC0 (_SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b5_ea_1802B0EC0.c)
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$10 @ 0x1802B184B (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$10.c)
 *     _std::_Hash_std::_Uset_traits_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::_Uhash_compare_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback______std::allocator_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback____0___::emplace_SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CCallback___const_&__::_1_::dtor$0 @ 0x1802B5C6B (_std--_Hash_std--_Uset_traits_SystemSettings--DataModel--CSingletonHelper_SystemSettings--Radial.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
