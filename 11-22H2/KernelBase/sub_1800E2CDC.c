/*
 * XREFs of sub_1800E2CDC @ 0x1800E2CDC
 * Callers:
 *     TestCreate @ 0x180041C20 (TestCreate.c)
 *     TestOpen @ 0x180085760 (TestOpen.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_18008B13C @ 0x18008B13C (sub_18008B13C.c)
 */

void __fastcall sub_1800E2CDC(_RTL_SRWLOCK *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *Ptr; // rsi
  PTP_TIMER v4; // rdi
  __int64 Ptr_high; // rcx
  unsigned int v6; // r9d
  ULONG v7; // r8d
  LARGE_INTEGER v8; // rax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF
  _RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  sub_18006D300(pv + 2, &v12);
  if ( pv[3].Ptr )
    goto LABEL_5;
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1800BB540, pv, 0LL);
  Ptr = (_TP_TIMER *)pv[3].Ptr;
  v4 = ThreadpoolTimer;
  if ( Ptr )
  {
    LOBYTE(PerformanceCounter.LowPart) = 0;
    PerformanceCounter.HighPart = GetLastError();
    sub_18008B13C(Ptr);
    sub_180068348((__int64)&PerformanceCounter);
  }
  pv[3].Ptr = v4;
  if ( v4 )
  {
LABEL_5:
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    Ptr_high = HIDWORD(pv->Ptr);
    v6 = Ptr_high;
    pv[4].Ptr = (PVOID)PerformanceCounter;
    v7 = Ptr_high;
    v8.QuadPart = -10000 * Ptr_high;
    v9 = (_TP_TIMER *)pv[3].Ptr;
    DueTime = v8;
    TpSetTimer(v9, &DueTime, v7, v6 >> 2);
  }
  sub_180068324(&v12);
}
