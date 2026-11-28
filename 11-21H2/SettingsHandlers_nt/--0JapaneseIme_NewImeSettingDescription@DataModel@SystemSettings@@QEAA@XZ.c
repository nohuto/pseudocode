/*
 * XREFs of ??0JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB558
 * Callers:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800EB428 (--$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::JapaneseIme_NewImeSettingDescription(
        RTL_SRWLOCK *this)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rcx
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]
  __int64 v10; // [rsp+68h] [rbp+20h]

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable';
  v2 = 0;
  EnterCriticalSection(&stru_180334BB0);
  _InterlockedIncrement(&dword_180334BD8);
  if ( byte_180334C10 && qword_180334C08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180334C08, &dwindex);
  if ( !byte_180334BAA && !byte_180334BA8 )
  {
    byte_180334BA8 = 1;
    if ( !dword_180334B88 )
      goto LABEL_12;
    EventW = qword_180334B90;
    if ( !qword_180334B90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_180334B90;
      qword_180334B90 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_180334B90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180334C20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &g_JapaneseIMELogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_180334BB0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180334BE0);
  v5 = this + 28;
  if ( v5->Ptr == v5 )
  {
    v6 = qword_180334B98;
    if ( *(__int64 **)(qword_180334B98 + 8) != &qword_180334B98 )
      __fastfail(3u);
    v5->Ptr = (PVOID)qword_180334B98;
    this[29].Ptr = &qword_180334B98;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180334B98 = (__int64)&this[28];
  }
  _InterlockedDecrement(&dword_180334BD8);
  LeaveCriticalSection(&stru_180334BE0);
  v10 = 0LL;
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&g_JapaneseIMELogicSingleton);
  return this;
}
