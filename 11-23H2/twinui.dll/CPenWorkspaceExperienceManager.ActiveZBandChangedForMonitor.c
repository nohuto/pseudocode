/*
 * XREFs of ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  _DWORD *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int started; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+38h] [rbp-40h] BYREF
  int *v18; // [rsp+58h] [rbp-20h]
  int v19; // [rsp+60h] [rbp-18h]
  int v20; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    v20 = 0;
    v18 = &v16;
    v16 = a3;
    v19 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_1804B001B, 0LL, 0LL, 3u, &v17);
  }
  v9 = a3 - 1;
  if ( !v9
    || (v10 = v9 - 4) == 0
    || (v11 = v10 - 3) == 0
    || (v12 = v11 - 1) == 0
    || (v13 = v12 - 1) == 0
    || (unsigned int)(v13 - 1) <= 1 )
  {
    started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)(a1 - 48), v5, v7, v8);
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        834LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
