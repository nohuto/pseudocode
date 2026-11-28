/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180004CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x18006F810 (--0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__(
        __int64 a1,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
    (SystemSettings::DataModel::CKeyboardSettingHelper *)&qword_1803846E0,
    0x32u,
    a3);
  dword_1803847D4 = 0;
  qword_1803846E0 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_1803847C0 = 24;
  qword_180384700 = (__int64)&SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803847C0, 0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__);
}
