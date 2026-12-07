/*
 * XREFs of MiGetReadyInPageBlock
 * Callers:
 *     MiSwitchToTransition
 * Callees:
 *     KeDelayExecutionThread
 *     MiFreeInPageSupportBlock
 *     MiGetInPageSupportBlock
 *     MiInitializeInPageSupport
 *     MiLocateVadEvent
 */

__int64 __fastcall MiGetReadyInPageBlock(__int64 a1)
{
  unsigned __int64 VadEvent; // rsi
  __int64 v2; // rbx
  void *v3; // rdi

  VadEvent = MiLocateVadEvent(a1, 8);
  v2 = *(_QWORD *)(VadEvent + 8);
  while ( *(_DWORD *)(v2 + 176) != 1 )
  {
    v3 = MiGetInPageSupportBlock(0, 0LL);
    if ( v3 )
    {
      MiFreeInPageSupportBlock((PSLIST_ENTRY)v2);
      *(_QWORD *)(VadEvent + 8) = v3;
      v2 = (__int64)v3;
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
  }
  MiInitializeInPageSupport(v2, 0, 0LL);
  return v2;
}
