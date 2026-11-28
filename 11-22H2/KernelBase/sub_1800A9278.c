/*
 * XREFs of sub_1800A9278 @ 0x1800A9278
 * Callers:
 *     UnregisterStateLock @ 0x1800A91B0 (UnregisterStateLock.c)
 *     CloseStateLock @ 0x1800A9240 (CloseStateLock.c)
 *     sub_1801512EC @ 0x1801512EC (sub_1801512EC.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_1800869B8 @ 0x1800869B8 (sub_1800869B8.c)
 */

__int64 __fastcall sub_1800A9278(void **P)
{
  char *v2; // rcx

  if ( P )
  {
    v2 = (char *)P[1];
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    sub_1800869B8(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
