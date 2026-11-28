/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B44D8
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1800DB21F (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&)[53]__GUID_const_&__::_1_::dtor$2 @ 0x1800DB266 (_Microsoft--WRL--Details--MakeAndInitialize_ModalWindowExperienceManager_ModalWindo_ea_1800DB266.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470___::CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2470_____lambda_b20872cde1c27fdf395168133e3f2470____::_1_::dtor$2 @ 0x1802B16C0 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b20872cde1c27fdf395168133e3f2_ea_1802B16C0.c)
 *     __lambda_b20872cde1c27fdf395168133e3f2470_::_lambda_b20872cde1c27fdf395168133e3f2470__::_1_::dtor$0 @ 0x1802B37BE (__lambda_b20872cde1c27fdf395168133e3f2470_--_lambda_b20872cde1c27fdf395168133e3f2470__--_1_--dto.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1802BB74B (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5 @ 0x1802BBBDE (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1802BBFD7 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$28 @ 0x1802C1AF4 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$28.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
