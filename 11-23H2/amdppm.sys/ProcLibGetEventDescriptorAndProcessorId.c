/*
 * XREFs of ProcLibGetEventDescriptorAndProcessorId
 * Callers:
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCap
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTraceProcessorLpiRundown
 *     ProcLibTraceProcessorRundown
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcLibGetEventDescriptorAndProcessorId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _EVENT_DATA_DESCRIPTOR *a5)
{
  int v6; // eax
  _EVENT_DATA_DESCRIPTOR *v8; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  ProcNumber = 0;
  v6 = *(_DWORD *)(a1 + 80);
  if ( v6 == 1 )
  {
    *(_DWORD *)a4 = *(_DWORD *)(a1 + 72);
    v8 = a5;
    a5->Size = 4;
  }
  else
  {
    if ( v6 == 2 || KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), &ProcNumber) < 0 )
    {
      return 0LL;
    }
    a3 = a2;
    *(_WORD *)a4 = ProcNumber.Group;
    *(_BYTE *)(a4 + 2) = ProcNumber.Number;
    v8 = a5;
    a5->Size = 3;
  }
  v8->Reserved = 0;
  v8->Ptr = a4;
  return a3;
}
