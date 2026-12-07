/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(LARGE_INTEGER *this, bool *a2)
{
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  if ( ((this[40].LowPart - 1) & 0xFFFFFFFD) == 0 )
  {
    NtQuerySystemTime(&SystemTime);
    if ( SystemTime.QuadPart - this[41].QuadPart > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        1586,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        this[40].LowPart);
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[39].QuadPart + 112LL))(this[39]);
      *a2 = 1;
    }
  }
}
