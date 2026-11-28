/*
 * XREFs of wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x1802AFE40
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180004EF0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$8 @ 0x1800F6AC8 (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$8.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18009A990 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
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
