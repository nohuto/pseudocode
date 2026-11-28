/*
 * XREFs of ?get_Description@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180120EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180028F30 (-get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::get_Description(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        HSTRING *a2)
{
  __int64 (__fastcall *v4)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *); // rbx
  int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned int Description; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  v4 = *(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *))(*(_QWORD *)this + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = v4(this, &string);
  Description = v5;
  if ( v5 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)string,
           (const WCHAR *)&stru_1802CCB40,
           v6) )
    {
      *a2 = 0LL;
      WindowsDeleteString(string);
      return 0LL;
    }
    Description = SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v8, v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v5);
  }
  WindowsDeleteString(string);
  return Description;
}
