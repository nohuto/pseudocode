/*
 * XREFs of ?OnViewUncloaking@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?PositionFlyout@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 */

__int64 __fastcall MeetNowExperienceManager::OnViewUncloaking(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = MeetNowExperienceManager::PositionFlyout((__int64)this - 56, *(SIZE *)((char *)a2 + 44));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      488LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = 92;
  v5 = *((_DWORD *)this + 94);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v4 = 90;
        }
      }
      else
      {
        v4 = 88;
      }
    }
    else
    {
      v4 = 91;
    }
  }
  else
  {
    v4 = 89;
  }
  v8 = CExperienceManagerAnimationHelper::Begin(
         (__int64)this + 48,
         *((ExperienceManagerUtils **)this + 19),
         v4 | 0x200000u,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)this + 336);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      511LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  return 0LL;
}
