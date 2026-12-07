/*
 * XREFs of VidSchiAllocateHistoryBufferStorage
 * Callers:
 *     VidSchSubmitCommand
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchiAllocateHistoryBufferStorage(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  PVOID Pool2; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  const wchar_t *v9; // r9
  PVOID v10; // rax

  if ( a2 <= 4 )
  {
    *(_QWORD *)(a1 + 616) = a1 + 168;
    *(_QWORD *)(a1 + 264) = a1 + 200;
    return 0LL;
  }
  v4 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'aaiV');
  *(_QWORD *)(a1 + 616) = Pool2;
  if ( Pool2 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v4, 'aaiV');
    *(_QWORD *)(a1 + 264) = v10;
    if ( v10 )
    {
      return 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 616), 0);
    *(_QWORD *)(a1 + 616) = 0LL;
    v6 = 11540LL;
    WdLogSingleEntry1(6LL, 11540LL);
    v9 = L"Failed to allocate non paged memory for history buffer data array";
  }
  else
  {
    v6 = 11528LL;
    WdLogSingleEntry1(6LL, 11528LL);
    v9 = L"Failed to allocate paged memory for history buffer array";
  }
  DxgkLogInternalTriageEvent(v7, 262145LL, v8, (__int64)v9, v6, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
