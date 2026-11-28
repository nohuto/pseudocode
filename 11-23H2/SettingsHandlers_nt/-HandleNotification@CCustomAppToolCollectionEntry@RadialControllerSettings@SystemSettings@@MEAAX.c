/*
 * XREFs of ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1802006F0
 * Callers:
 *     ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801FF670 (-HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSetting.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  unsigned int v4; // r8d
  _WORD *v5; // rdx
  unsigned __int64 v6; // r8
  const HSTRING__ *v7; // rdx
  int v8; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    "na",
    0xC6u,
    "CCustomAppToolCollection::HandleNotification");
  if ( *(_DWORD *)a2 == 8 )
  {
    v8 = *((_DWORD *)this + 80);
    if ( v8 <= *((_DWORD *)a2 + 13) )
      return;
    v7 = &stru_1802D1A20;
    *((_DWORD *)this + 80) = v8 - 1;
    goto LABEL_9;
  }
  if ( *(_DWORD *)a2 == 9 && *((_DWORD *)this + 80) == *((_DWORD *)a2 + 13) )
  {
    v5 = (_WORD *)*((_QWORD *)a2 + 2);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    std::wstring::assign((char *)this + 256, v5, v6);
    v7 = &stru_180310C98;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)((char *)this + 32),
      (const WCHAR *)v7,
      v4);
  }
}
