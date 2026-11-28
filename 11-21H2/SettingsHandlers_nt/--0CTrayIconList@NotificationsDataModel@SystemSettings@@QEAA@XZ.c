/*
 * XREFs of ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B01EC
 * Callers:
 *     ??$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800AF9B8 (--$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B894 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::NotificationsDataModel::CTrayIconList *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList(
        SystemSettings::NotificationsDataModel::CTrayIconList *this)
{
  char v2; // si
  HANDLE EventW; // rdi
  char *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  DWORD dwindex; // [rsp+78h] [rbp+10h] BYREF
  char *v10; // [rsp+80h] [rbp+18h]
  char *v11; // [rsp+88h] [rbp+20h]

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable';
  *((_QWORD *)this + 32) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback'};
  *((_BYTE *)this + 288) = 1;
  *((_QWORD *)this + 37) = 0LL;
  v10 = (char *)this + 304;
  *((_QWORD *)this + 38) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_BYTE *)this + 346) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 352), 0, 0);
  *((_DWORD *)this + 98) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 10, 0, 0);
  *((_QWORD *)this + 55) = 0LL;
  *((_BYTE *)this + 448) = 0;
  *((_QWORD *)this + 57) = 0LL;
  *((_DWORD *)this + 116) = -2147418113;
  *((_QWORD *)this + 42) = (char *)this + 328;
  *((_QWORD *)this + 41) = (char *)this + 328;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 61) = (char *)this + 480;
  *((_QWORD *)this + 60) = (char *)this + 480;
  *((_QWORD *)this + 38) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 59) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (__int64)this + 472);
  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 352));
  v10 = (char *)this + 352;
  _InterlockedIncrement((volatile signed __int32 *)this + 98);
  if ( *((_BYTE *)this + 448) && *((_QWORD *)this + 55) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 55, &dwindex);
  if ( !*((_BYTE *)this + 346) && !*((_BYTE *)this + 344) )
  {
    *((_BYTE *)this + 344) = 1;
    if ( !*((_DWORD *)this + 78) )
      goto LABEL_12;
    EventW = (HANDLE)*((_QWORD *)this + 40);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)*((_QWORD *)this + 40);
      *((_QWORD *)this + 40) = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      *((_QWORD *)this + 40) = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    *((_DWORD *)this + 116) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            (char *)this + 304,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  if ( this != (SystemSettings::NotificationsDataModel::CTrayIconList *)-352LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 352));
    v10 = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  v11 = (char *)this + 400;
  v5 = (_QWORD *)((char *)this + 264);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = (_QWORD *)((char *)this + 328);
    v7 = *((_QWORD *)this + 41);
    if ( *(SystemSettings::NotificationsDataModel::CTrayIconList **)(v7 + 8) != (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this + 328) )
      __fastfail(3u);
    *v5 = v7;
    *((_QWORD *)this + 34) = v6;
    *(_QWORD *)(v7 + 8) = v5;
    *v6 = v5;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 98);
  if ( this != (SystemSettings::NotificationsDataModel::CTrayIconList *)-400LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 10);
    v11 = 0LL;
  }
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)this + 304);
  return this;
}
