/*
 * XREFs of ?Invoke@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800ED240
 * Callers:
 *     <none>
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800142B8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024078 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::Invoke(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HWND a2)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::verify_hresult<long>(0x8000FFFF);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    159LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\IMEOptionHandlers.h",
    (const char *)v2,
    v3);
}
