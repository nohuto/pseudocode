/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$27
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@1@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 i; // rbx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 376),
    (void *)0x39E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    a4);
  v6 = wil::ResultFromCaughtException(v5);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                 (volatile signed __int32 **)(a2 + 64),
                 (volatile signed __int32 **)(a2 + 56))
  + 66) = v6;
  tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>(
    (volatile signed __int32 **)(a2 + 56),
    v7);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    *(_DWORD *)(a2 + 88) = i;
    if ( (unsigned int)i >= *(_DWORD *)(a2 + 80) )
    {
      break;
    }
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
      *(_QWORD *)(*(_QWORD *)(a2 + 136) + 208LL),
      i,
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 8 * i));
  }
  return 0LL;
}
