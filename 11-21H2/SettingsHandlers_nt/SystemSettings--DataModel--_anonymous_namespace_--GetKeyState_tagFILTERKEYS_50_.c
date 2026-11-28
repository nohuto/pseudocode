/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18006F574
 * Callers:
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180071080 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180071230 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag @ 0x1800713D4 (SystemSettings--DataModel--_anonymous_namespace_--SetFilterKeysFlag.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_DWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(_DWORD *pvParam)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *pvParam = 24;
  if ( !SystemParametersInfoW(0x32u, 0x18u, pvParam, 0) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v2);
  return pvParam;
}
