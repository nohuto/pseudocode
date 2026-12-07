/*
 * XREFs of ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  _WORD *v4; // rdx
  unsigned __int64 v5; // r8
  const HSTRING__ *v6; // rdx
  int v7; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    "na",
    198,
    "CCustomAppToolCollection::HandleNotification");
  if ( *(_DWORD *)a2 == 8 )
  {
    v7 = *((_DWORD *)this + 80);
    if ( v7 <= *((_DWORD *)a2 + 13) )
    {
      return;
    }
    v6 = &stru_1802D1A20;
    *((_DWORD *)this + 80) = v7 - 1;
    goto LABEL_9;
  }
  if ( *(_DWORD *)a2 == 9 && *((_DWORD *)this + 80) == *((_DWORD *)a2 + 13) )
  {
    v4 = (_WORD *)*((_QWORD *)a2 + 2);
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    std::wstring::assign((char *)this + 256, v4, v5);
    v6 = &stru_180310C98;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)((char *)this + 32),
      (const unsigned __int16 *)v6);
  }
}
