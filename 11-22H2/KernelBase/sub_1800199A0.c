/*
 * XREFs of sub_1800199A0 @ 0x1800199A0
 * Callers:
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 *     sub_180155D6C @ 0x180155D6C (sub_180155D6C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

void __fastcall sub_1800199A0(void **a1, void *a2)
{
  void *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
