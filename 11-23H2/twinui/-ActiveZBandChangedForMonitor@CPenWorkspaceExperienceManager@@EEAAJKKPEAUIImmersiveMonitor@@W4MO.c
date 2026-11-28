/*
 * XREFs of ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1802334E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239ECC (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v5; // rcx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int started; // eax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+60h] [rbp-18h]
  int v17; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v17 = 0;
    v15 = &v13;
    v13 = a3;
    v16 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804B001B,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  v6 = a3 - 1;
  if ( !v6
    || (v7 = v6 - 4) == 0
    || (v8 = v7 - 3) == 0
    || (v9 = v8 - 1) == 0
    || (v10 = v9 - 1) == 0
    || (unsigned int)(v10 - 1) <= 1 )
  {
    started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)(a1 - 48));
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x342,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
  }
  return 0LL;
}
