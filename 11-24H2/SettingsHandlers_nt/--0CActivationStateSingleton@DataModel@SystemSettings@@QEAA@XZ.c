/*
 * XREFs of ??0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6ADC
 * Callers:
 *     ??$Make@VCActivationStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationStateSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1800E4F28 (--$Make@VCActivationStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F928 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6538 (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this + 40);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable';
  memset_0((char *)this + 280, 0, 0x648uLL);
  *((_QWORD *)this + 245) = 0LL;
  *((_QWORD *)this + 246) = 0LL;
  *((_QWORD *)this + 247) = 0LL;
  *((_QWORD *)this + 248) = 0LL;
  *((_QWORD *)this + 249) = 0LL;
  *((_DWORD *)this + 501) = 0;
  *((_WORD *)this + 1026) = 0;
  *((_BYTE *)this + 2054) = 0;
  *((_QWORD *)this + 259) = 0LL;
  *((_QWORD *)this + 260) = 0LL;
  *(_QWORD *)((char *)this + 2092) = 0LL;
  return this;
}
