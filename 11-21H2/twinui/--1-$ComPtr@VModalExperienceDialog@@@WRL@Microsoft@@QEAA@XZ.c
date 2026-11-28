/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B44CC
 * Callers:
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1800EB721 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager___std::shared_ptr_ViewInfoAuto__&_enum_ModalExperienceDialogConfigFlags_&__::_1_::dtor$2 @ 0x1802B292E (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDi_ea_1802B292E.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1802B42CE (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$21 @ 0x1802C1AD0 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$21.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(a1);
}
