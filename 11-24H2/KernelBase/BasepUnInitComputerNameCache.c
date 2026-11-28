/*
 * XREFs of BasepUnInitComputerNameCache @ 0x1801156C4
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFD0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
