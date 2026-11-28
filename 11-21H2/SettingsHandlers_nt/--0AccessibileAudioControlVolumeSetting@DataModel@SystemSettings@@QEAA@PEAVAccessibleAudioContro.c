/*
 * XREFs of ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x18001FE30
 * Callers:
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18001F0B8 (--$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        struct SystemSettings::DataModel::AccessibleAudioControlSettingState *a2)
{
  int v3; // eax
  __int64 v4; // rbx
  char v5; // bp
  HANDLE EventW; // rdi
  char *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  DWORD dwindex; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::g_accessibleAudioControlState;
  do
    v3 = dword_18033326C;
  while ( dword_18033326C != 0x7FFFFFFF
       && v3 != _InterlockedCompareExchange(&dword_18033326C, dword_18033326C + 1, dword_18033326C) );
  v4 = *((_QWORD *)this + 30);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 64));
  v13 = v4 + 64;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 104));
  if ( *(_BYTE *)(v4 + 160) && *(_QWORD *)(v4 + 152) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(v4 + 152), &dwindex);
  if ( !*(_BYTE *)(v4 + 58) && !*(_BYTE *)(v4 + 56) )
  {
    *(_BYTE *)(v4 + 56) = 1;
    if ( !*(_DWORD *)(v4 + 24) )
      goto LABEL_15;
    EventW = *(HANDLE *)(v4 + 32);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v7 = *(char **)(v4 + 32);
      *(_QWORD *)(v4 + 32) = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      *(_QWORD *)(v4 + 32) = EventW;
      if ( !EventW )
        goto LABEL_15;
    }
    *(_DWORD *)(v4 + 176) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            (void *)(v4 + 16),
            4u,
            0LL) )
LABEL_15:
      v5 = 1;
  }
  if ( v4 != -64 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 64));
    v13 = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 112));
  v8 = (_QWORD *)((char *)this + 216);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = (_QWORD *)(v4 + 40);
    v10 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(v10 + 8) != v4 + 40 )
      __fastfail(3u);
    *v8 = v10;
    *((_QWORD *)this + 28) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 104));
  if ( v4 != -112 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 112));
  if ( v5 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization(v4 + 16);
  return this;
}
