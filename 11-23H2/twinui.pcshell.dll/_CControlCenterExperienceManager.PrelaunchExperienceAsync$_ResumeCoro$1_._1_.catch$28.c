/*
 * XREFs of _CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1_::_1_::catch$28
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall CControlCenterExperienceManager::PrelaunchExperienceAsync__ResumeCoro_1_::_1_::catch_28(
        wil *a1,
        __int64 a2)
{
  const char *v3; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) != -2147417848 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      *(wil::details::in1diag3 **)(a2 + 152),
      651LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      v3);
  }
  return 0LL;
}
