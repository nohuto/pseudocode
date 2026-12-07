/*
 * XREFs of ?CheckSetWatchdogTimer@ExternalResourceSet@ExecutionModel@@AEAA_NXZ
 * Callers:
 *     ?Revoke@ExternalResourceSet@ExecutionModel@@QEAAX_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall ExecutionModel::ExternalResourceSet::CheckSetWatchdogTimer(ExecutionModel::ExternalResourceSet *this)
{
  int v1; // eax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 338);
  if ( (v1 & 8) != 0 )
  {
    return 0;
  }
  DueTime.QuadPart = -100000000LL;
  *((_DWORD *)this + 338) = v1 | 8;
  (*(void (__fastcall **)(ExecutionModel::ExternalResourceSet *))(*(_QWORD *)this + 8LL))(this);
  TpSetTimer(*((PTP_TIMER *)this + 168), &DueTime, 0, 0x3E8u);
  return 1;
}
