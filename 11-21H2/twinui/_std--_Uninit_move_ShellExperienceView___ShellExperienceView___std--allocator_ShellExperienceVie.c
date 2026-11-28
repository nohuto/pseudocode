/*
 * XREFs of _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800DCAE3
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180049BA4 (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 72); i != *(HSTRING **)(a2 + 64); i += 3 )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
