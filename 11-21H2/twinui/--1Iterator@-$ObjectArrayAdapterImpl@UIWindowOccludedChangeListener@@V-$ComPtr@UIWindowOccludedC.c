/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1800B6A68
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$1 @ 0x1800DD710 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run_-.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$2 @ 0x1800DD730 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6e_ea_1800DD730.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802B9EAC (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     _ModalExperienceDialog::RefreshModalState_::_1_::dtor$1 @ 0x1802B9F3B (_ModalExperienceDialog--RefreshModalState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 8));
}
