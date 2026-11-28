/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CD868
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$2 @ 0x1800BF58A (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0_ea_1800BF58A.c)
 *     __lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882__::_1_::dtor$0 @ 0x1800BFC94 (__lambda_21606eb74f5d2ea88418dbfe02af0882_--_lambda_21606eb74f5d2ea88418dbfe02af0882__--_1_--dto.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1800F5982 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&)[53]__GUID_const_&__::_1_::dtor$2 @ 0x1800F59C9 (_Microsoft--WRL--Details--MakeAndInitialize_ModalWindowExperienceManager_ModalWindo_ea_1800F59C9.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1802D3BAF (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5 @ 0x1802D4057 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1802D446F (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$32 @ 0x1802D91B4 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$32.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
