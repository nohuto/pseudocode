/*
 * XREFs of ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180013654 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041ED8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802386D8 (-PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180239310 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewCloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  CPenWorkspaceExperienceManager *v4; // rbx
  int v5; // eax
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804B0F6C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = (CPenWorkspaceExperienceManager *)((char *)this - 104);
  CPenWorkspaceExperienceManager::SetZBand(v4);
  CPenWorkspaceExperienceManager::SetBorderAccent(v4, 0);
  v5 = CPenWorkspaceExperienceManager::PlayHideAnimation(v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x562,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return 0LL;
}
