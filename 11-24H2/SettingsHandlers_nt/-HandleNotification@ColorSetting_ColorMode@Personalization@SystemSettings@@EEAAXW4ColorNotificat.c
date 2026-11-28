/*
 * XREFs of ?HandleNotification@ColorSetting_ColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180173BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  __int64 (__fastcall *v3)(SystemSettings::DataModel::CSettingBase *, HSTRING *); // rbx
  int v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned int v6; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 3 )
  {
    string = 0LL;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING *))(*(_QWORD *)(a1 - 208) + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = v3(v2, &string);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        781LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v4);
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)string,
           (const WCHAR *)&stru_1803429B0,
           v5) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PossibleValues", v6);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v6);
    WindowsDeleteString(string);
  }
}
