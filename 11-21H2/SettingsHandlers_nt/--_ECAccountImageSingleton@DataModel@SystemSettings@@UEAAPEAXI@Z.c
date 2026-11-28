/*
 * XREFs of ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801839A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

SystemSettings::DataModel::CAccountImageSingleton *__fastcall SystemSettings::DataModel::CAccountImageSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
    CoTaskMemFree(v4);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
