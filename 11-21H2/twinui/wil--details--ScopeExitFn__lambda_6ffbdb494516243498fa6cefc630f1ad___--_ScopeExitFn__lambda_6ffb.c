/*
 * XREFs of wil::details::ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___::_ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___ @ 0x180297064
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList_::_1_::dtor$6 @ 0x1800DD6CB (_Windows--Internal--UI--StartScreen--JumpListBrokered--LoadJumpList_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___::_ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___(
        __int64 *a1)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    if ( !*(_DWORD *)v1 )
      CoTaskMemFree(*(LPVOID *)(v1 + 8));
  }
}
