/*
 * XREFs of ??_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E28B0
 * Callers:
 *     ??_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x1800E2810 (--_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18002C5D8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 */

SystemSettings::DataModel::CInternetTimeNotificationSingleton *__fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this,
        char a2)
{
  _QWORD *v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v4 = (_QWORD *)((char *)this + 40);
  *v4 = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)v4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
