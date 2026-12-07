/*
 * XREFs of _std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  ShellExperienceListener *i; // rbx

  for ( i = *(ShellExperienceListener **)(a2 + 88);
        i != *(ShellExperienceListener **)(a2 + 80);
        i = (ShellExperienceListener *)((char *)i + 40) )
  {
    ShellExperienceListener::~ShellExperienceListener(i);
  }
  throw;
}
