/*
 * XREFs of ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180014F2C (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237AC0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v5; // rcx
  int v6; // ebx
  __int64 v8; // rdx
  ULONG v9; // [rsp+20h] [rbp-48h]
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = *(_DWORD **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                      a1,
                      _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v5 > 5u )
    tlgWriteTransfer_EventWriteTransfer((int)v5, (int)&dword_1804AF91C, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *(_BYTE *)(a1 + 544) )
  {
    if ( !*(_DWORD *)(a1 + 520) )
      return 0LL;
    if ( (a3 & 5) == 0 )
      return 0LL;
    v6 = CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
           (CPenWorkspaceExperienceManager *)(a1 + 48),
           (struct CSingleViewShellExperience *)(a1 + 88));
    if ( v6 >= 0 )
      return 0LL;
    v8 = 2359LL;
  }
  else
  {
    v6 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 56), 1);
    if ( v6 >= 0 )
      return 0LL;
    v8 = 2353LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return (unsigned int)v6;
}
