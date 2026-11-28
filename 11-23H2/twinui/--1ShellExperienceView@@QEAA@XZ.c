/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x180070740
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180034FAC (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x18003A1F0 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1800705E8 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18008411C (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1 @ 0x1800F71D0 (__lambda_fabe85982521899487ccb75551c4e5e4_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800F97B5 (_std--_Uninit_move_ShellExperienceView___ShellExperienceView___std--allocator_ShellExperienceVie.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
}
