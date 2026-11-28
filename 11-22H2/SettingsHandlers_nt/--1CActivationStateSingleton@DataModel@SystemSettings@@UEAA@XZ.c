/*
 * XREFs of ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180088444
 * Callers:
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800891E0 (--_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::~CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 2016);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 2008);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
}
