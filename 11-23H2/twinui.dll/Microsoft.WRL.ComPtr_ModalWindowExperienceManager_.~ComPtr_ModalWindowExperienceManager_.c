/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&)[53]__GUID_const_&__::_1_::dtor$2
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$32
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
