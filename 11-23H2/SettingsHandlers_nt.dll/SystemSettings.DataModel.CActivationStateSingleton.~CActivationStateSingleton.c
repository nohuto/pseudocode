/*
 * XREFs of ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::~CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 252);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 251);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
}
