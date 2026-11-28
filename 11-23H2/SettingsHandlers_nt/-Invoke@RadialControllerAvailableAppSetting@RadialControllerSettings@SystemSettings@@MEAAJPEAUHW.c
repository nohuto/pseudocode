/*
 * XREFs of ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E3F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsAppAdded@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z @ 0x1801DF368 (--$SettingsAppAdded@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801F8FEC (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801FA308 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HWND a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 27);
  InputDial::InputDialTelemetry::SettingsAppAdded<unsigned short *>(&v5);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
    Instance,
    *((const unsigned __int16 **)this + 27));
  return 0LL;
}
