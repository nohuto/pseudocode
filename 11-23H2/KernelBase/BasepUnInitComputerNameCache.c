/*
 * XREFs of BasepUnInitComputerNameCache @ 0x18017BD30
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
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
