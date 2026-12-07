/*
 * XREFs of ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsToolRemoved@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HWND a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v4; // ebx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v5; // rdi
  unsigned __int16 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp+8h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
  InputDial::InputDialTelemetry::SettingsToolRemoved<unsigned short const *,int &>(&StringRawBuffer, (int *)this + 56);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v4 = *((_DWORD *)this + 56);
  v5 = Instance;
  v6 = (unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
  v7 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(v5, v6, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    79LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
