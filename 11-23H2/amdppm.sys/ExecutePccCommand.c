/*
 * XREFs of ExecutePccCommand
 * Callers:
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     ExecutePccWrite
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ExecutePccCommand(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 120))(*(_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 144) &= ~1u;
  return result;
}
