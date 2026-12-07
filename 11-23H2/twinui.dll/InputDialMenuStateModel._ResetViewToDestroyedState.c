/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 * Callers:
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall InputDialMenuStateModel::_ResetViewToDestroyedState(LARGE_INTEGER *this)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER v3; // rcx
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  this->LowPart = 0;
  NtQuerySystemTime(&SystemTime);
  v2 = SystemTime;
  v3 = this[39];
  this[40].LowPart = 0;
  this[41] = v2;
  LOBYTE(this[42].LowPart) = 0;
  (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v3.QuadPart + 80LL))(v3);
}
