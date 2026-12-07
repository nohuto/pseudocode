/*
 * XREFs of wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$8
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

// Hidden C++ exception states: #wind=1
char **__fastcall wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___(
        __int64 a1)
{
  char **result; // rax
  char *v2; // rcx
  __int64 v3; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(char ***)a1;
    v2 = **(char ***)a1;
    if ( v2 )
    {
      v3 = (__int64)(v2 - 8);
      `eh vector destructor iterator'(
        v2,
        8LL,
        *((_QWORD *)v2 - 1),
        (void (*)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      return (char **)operator delete(v3);
    }
  }
  return result;
}
