/*
 * XREFs of ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18018F640
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801ADABC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU23@@Z @ 0x18018C9B8 (--$_Emplace_back_with_unused_capacity@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ??$_Emplace_reallocate@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@AEBU23@@Z @ 0x18018CB1C (--$_Emplace_reallocate@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U.c)
 *     ??1?$_Alloc_temporary2@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ @ 0x180196AD4 (--1-$_Alloc_temporary2@V-$allocator@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@.c)
 *     ??4?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801983E8 (--4-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::emplace<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v4; // r15
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 *v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = (_QWORD *)a1[1];
  if ( v4 == (_QWORD *)a1[2] )
  {
    *a2 = std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_reallocate<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
            a1,
            a3,
            a4);
  }
  else
  {
    if ( (_QWORD *)a3 == v4 )
    {
      std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        (__int64)a1,
        a4);
    }
    else
    {
      v13[0] = *a4;
      v12 = a1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
      v8 = v4 - 1;
      v9 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v9;
      a1[1] += 8LL;
      while ( v8 != (_QWORD *)a3 )
      {
        v10 = v8--;
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(v10, v8);
      }
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(a3, v13);
      std::_Alloc_temporary2<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>::~_Alloc_temporary2<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(&v12);
    }
    *a2 = a3;
  }
  return a2;
}
