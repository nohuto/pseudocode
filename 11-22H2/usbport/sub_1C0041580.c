/*
 * XREFs of sub_1C0041580 @ 0x1C0041580
 * Callers:
 *     sub_1C0042A20 @ 0x1C0042A20 (sub_1C0042A20.c)
 *     sub_1C0042A60 @ 0x1C0042A60 (sub_1C0042A60.c)
 * Callees:
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00195D4 @ 0x1C00195D4 (sub_1C00195D4.c)
 */

__int64 __fastcall sub_1C0041580(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  sub_1C00195D4(a1);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    v7[1] = *(_QWORD *)(v1 + 1888);
    v7[0] = 1LL;
    IoReportInterruptActive(v7);
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1229288562;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  sub_1C00020B4(a1, 1);
  return 2009LL;
}
