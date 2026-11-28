/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__ @ 0x180004D50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x18006F810 (--0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__(
        __int64 a1,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
    (SystemSettings::DataModel::CKeyboardSettingHelper *)&unk_180384520,
    0x3Au,
    a3);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__);
}
