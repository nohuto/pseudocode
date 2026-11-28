/*
 * XREFs of ?erase@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@@Z @ 0x180155B04
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x18014E9E8 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ??4?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180140350 (--4-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x18015A5C8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbp
  __int64 *i; // rdi
  _QWORD *v8; // rcx
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  for ( i = (__int64 *)(a3 + 8); i != v3; ++i )
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(i - 1, i);
  v8 = (_QWORD *)(*(_QWORD *)(a1 + 8) - 8LL);
  if ( *v8 )
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v8);
  *(_QWORD *)(a1 + 8) -= 8LL;
  result = a2;
  *a2 = a3;
  return result;
}
