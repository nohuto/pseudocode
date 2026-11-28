/*
 * XREFs of ??0CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800BA844
 * Callers:
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800BA758 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::NotificationsDataModel::CTrayIconListHelper *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::CTrayIconListHelper(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 21) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (__int64)this + 168);
  return this;
}
