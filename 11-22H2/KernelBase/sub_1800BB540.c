/*
 * XREFs of sub_1800BB540 @ 0x1800BB540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DEE80 @ 0x1800DEE80 (sub_1800DEE80.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_1800BB540(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int v4; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1800DEE80)(a2, (LARGE_INTEGER)PerformanceCounter.QuadPart);
  if ( (*((unsigned __int8 (__fastcall **)(_QWORD))a2 + 6))(v4) )
  {
    *((LARGE_INTEGER *)a2 + 4) = PerformanceCounter;
  }
  else
  {
    TpSetTimer(*((PTP_TIMER *)a2 + 3), 0LL, 0, 0);
    *((_QWORD *)a2 + 4) = 0LL;
    *((_BYTE *)a2 + 8) = 0;
  }
}
