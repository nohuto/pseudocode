/*
 * XREFs of ??_E?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
