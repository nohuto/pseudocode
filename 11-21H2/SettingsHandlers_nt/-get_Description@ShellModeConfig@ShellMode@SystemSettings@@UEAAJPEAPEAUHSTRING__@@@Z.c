/*
 * XREFs of ?get_Description@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009AF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::get_Description(
        SystemSettings::ShellMode::ShellModeConfig *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING v4; // rcx
  int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = L"SystemSettings_ShellMode_ModeChangeConfig_AlternateDescription";
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v8, (const WCHAR **)&v9);
  v4 = v8;
  v5 = v3;
  v8 = 0LL;
  *a2 = v4;
  WindowsDeleteString(0LL);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
