/*
 * XREFs of ?HandleNotification@ColorSetting_ColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x18011E350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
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
        (void *)0x1F1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v4);
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)string,
           (const WCHAR *)&stru_1802CCB40,
           v5) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PossibleValues", v6);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v6);
    WindowsDeleteString(string);
  }
}
