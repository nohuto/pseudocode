/*
 * XREFs of ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewCloaking(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  enum _TABLETMODESTATE *v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 12) + 8LL))(
         *((_QWORD *)this + 12),
         &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
  {
    v3 = *((_QWORD *)this + 12);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 16) + 48LL))(*(_QWORD *)(v3 + 16), 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1041LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v6 = CSoftLandingExperienceManager::SetZBand((CSoftLandingExperienceManager *)((char *)this - 88), v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1042LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return 0LL;
}
