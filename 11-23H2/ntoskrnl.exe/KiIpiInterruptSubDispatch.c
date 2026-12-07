/*
 * XREFs of KiIpiInterruptSubDispatch
 * Callers:
 *     KiIpiInterrupt
 * Callees:
 *     KiEndThreadAccountingPeriod
 *     KiIpiProcessRequests
 *     KzSetIrqlUnsafe
 */

char __fastcall KiIpiInterruptSubDispatch()
{
  __int64 v0; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 CurrentThread; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  int v7; // ecx
  char result; // al

  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(0xEu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xEuLL);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( ++CurrentPrcb->NestingLevel == 1 )
  {
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    v4 = __rdtsc() - CurrentPrcb->StartCycles;
    *(_QWORD *)(CurrentThread + 72) += v4;
    v5 = *(unsigned int *)(CurrentThread + 80);
    CurrentPrcb->StartCycles += v4;
    v6 = v4 + v5;
    v7 = v6;
    if ( HIDWORD(v6) )
    {
      v7 = -1;
    }
    *(_DWORD *)(CurrentThread + 80) = v7;
    if ( (*(_BYTE *)(CurrentThread + 2) & 0xBE) != 0 )
    {
      KiEndThreadAccountingPeriod(KeGetCurrentPrcb(), CurrentThread, v4);
    }
  }
  _enable();
  result = KiIpiProcessRequests(0LL, 0LL);
  _disable();
  return result;
}
