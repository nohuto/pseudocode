/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CD85C
 * Callers:
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x180110F19 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager___std::shared_ptr_ViewInfoAuto__&_enum_ModalExperienceDialogConfigFlags_&__::_1_::dtor$2 @ 0x1802CC182 (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802CC182.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802CD6F9 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$25 @ 0x1802D9190 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(a1);
}
