/*
 * XREFs of ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180085C38
 * Callers:
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086C40 (--_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::~CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v4; // rbx
  HANDLE v5; // rax

  v1 = *((_QWORD *)this + 252);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v1 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *((_QWORD *)this + 252) = 0LL;
  }
  v4 = *((_QWORD *)this + 251);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, (LPVOID)(v4 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *((_QWORD *)this + 251) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this + 40);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
}
