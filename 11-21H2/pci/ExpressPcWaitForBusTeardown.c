/*
 * XREFs of ExpressPcWaitForBusTeardown @ 0x1C0072AC4
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     <none>
 */

char __fastcall ExpressPcWaitForBusTeardown(__int64 a1)
{
  int v2; // edi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = 10;
  while ( (*(_QWORD *)(a1 + 152) || *(_QWORD *)(a1 + 120)) && *(_DWORD *)(a1 + 856) )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    if ( !--v2 )
      return 0;
  }
  return 1;
}
