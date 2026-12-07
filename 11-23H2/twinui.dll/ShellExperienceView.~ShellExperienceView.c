/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 *     _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
}
