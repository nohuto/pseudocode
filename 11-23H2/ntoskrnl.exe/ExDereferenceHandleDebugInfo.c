/*
 * XREFs of ExDereferenceHandleDebugInfo
 * Callers:
 *     ExDisableHandleTracing
 *     ExEnableHandleTracing
 *     ExpFreeHandleTable
 *     ExpUpdateDebugInfo
 *     NtQueryInformationProcess
 * Callees:
 *     ExFreePoolWithTag
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall ExDereferenceHandleDebugInfo(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  ULONG_PTR v4; // rcx

  if ( _InterlockedExchangeAdd(a2, 0xFFFFFFFF) == 1 )
  {
    v3 = a2[1];
    ExFreePoolWithTag(a2, 'dtbO');
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      PsReturnProcessNonPagedPoolQuota(v4, (unsigned int)(160 * v3 + 80));
    }
    _InterlockedExchangeAdd(&ExpTotalTraceBuffers, -v3);
  }
}
