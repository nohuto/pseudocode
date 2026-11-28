/*
 * XREFs of _Init_thread_footer @ 0x180010C5C
 * Callers:
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005DF0 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002F698 (-TabletHardwareQuery@@YA_NPEAK0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_18003EA20);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&stru_18003EA20);
  WakeAllConditionVariable(&ConditionVariable);
}
