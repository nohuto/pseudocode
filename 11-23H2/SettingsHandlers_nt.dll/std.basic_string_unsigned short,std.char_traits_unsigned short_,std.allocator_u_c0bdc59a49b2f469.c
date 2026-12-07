/*
 * XREFs of ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 * Callers:
 *     ??$?RAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 *     ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 *     ?Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::operator std::basic_string_view<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1;
  if ( a1[3] >= 8uLL )
  {
    v2 = (_QWORD *)*a1;
  }
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}
