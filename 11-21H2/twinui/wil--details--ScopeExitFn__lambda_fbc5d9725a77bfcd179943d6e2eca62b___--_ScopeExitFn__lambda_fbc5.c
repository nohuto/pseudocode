/*
 * XREFs of wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x180297098
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$8 @ 0x1800DC0FF (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$8.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800A8EA0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___(
        char ***a1)
{
  char *v1; // rcx
  char *v2; // rbx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    if ( v1 )
    {
      v2 = v1 - 8;
      `eh vector destructor iterator'(
        v1,
        8uLL,
        *((_QWORD *)v1 - 1),
        (void (*)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      operator delete(v2);
    }
  }
}
