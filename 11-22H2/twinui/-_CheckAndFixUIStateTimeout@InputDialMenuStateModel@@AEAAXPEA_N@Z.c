/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x1802A5050
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63D4 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802A6D18 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ.c)
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(InputDialMenuStateModel *this, bool *a2)
{
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  if ( ((*((_DWORD *)this + 80) - 1) & 0xFFFFFFFD) == 0 )
  {
    NtQuerySystemTime(&SystemTime);
    if ( SystemTime.QuadPart - *((_QWORD *)this + 41) > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0x632u,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        *((_DWORD *)this + 80));
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 112LL))(*((_QWORD *)this + 39));
      *a2 = 1;
    }
  }
}
