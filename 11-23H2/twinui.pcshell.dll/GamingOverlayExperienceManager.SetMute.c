/*
 * XREFs of ?SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMute@AppList@GamingAudio@@QEAAJHH@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::SetMute(
        GamingOverlayExperienceManager *this,
        int a2,
        unsigned int a3)
{
  GamingAudio::AppList *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (GamingAudio::AppList *)*((_QWORD *)this + 135);
  if ( v3 )
  {
    return GamingAudio::AppList::SetMute(v3, a2, a3);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2578LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
