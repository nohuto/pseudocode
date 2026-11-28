/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180118480
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1801186C0 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x1801189E0 (CloseStateLock.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008515C (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

__int64 __fastcall StateLock::Close(PVOID *P)
{
  char *v2; // rcx

  if ( P )
  {
    v2 = (char *)P[1];
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    AutoPtrRtlHeapDeallocate<unsigned short>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
