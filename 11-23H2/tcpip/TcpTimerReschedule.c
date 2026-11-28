/*
 * XREFs of TcpTimerReschedule @ 0x1C002A810
 * Callers:
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008B1E4 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C014D094 (TcpRestartTimer.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  __int64 *v3; // r14
  __int64 v4; // rbp
  _DWORD *v5; // r15
  int v6; // ecx
  LARGE_INTEGER v7; // rbx
  char v8; // si
  unsigned __int16 v9; // ax
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v15; // zf
  LONG v16; // r8d
  char result; // al
  int LockArray_high; // ecx

  v3 = (__int64 *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  v5 = (_DWORD *)(a1 + 344);
  v6 = *(_DWORD *)(a1 + 344);
  LOBYTE(v7.LowPart) = 0;
  v8 = a2;
  v9 = *(_WORD *)(a1 + 8);
  v10 = v9;
  LOWORD(v10) = v9 & 1;
  if ( v6 )
  {
    if ( (v9 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v9 & 0xFFFE;
    v11 = v6 - a2;
    if ( v11 <= 0 )
      v12 = 1LL;
    else
      v12 = 10000LL * v11;
    v13 = v12 + MEMORY[0xFFFFF78000000008];
    v7.QuadPart = -v12;
    *(LARGE_INTEGER *)(a1 + 160) = v7;
    *v3 = v13;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v15 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v16 = 1;
    if ( v15 )
      v16 = 100;
    KeSetTimerEx((PKTIMER)(a1 + 248), v7, v16, (PKDPC)(a1 + 184));
  }
  else if ( (v9 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v9 | 1;
    KeCancelTimer((PKTIMER)(a1 + 248));
  }
  result = byte_1C0222706;
  if ( byte_1C0222706 < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    return McTemplateK0qqqqqxxiq_EtwWriteTransfer(
             LockArray_high,
             a2,
             v10,
             1,
             LockArray_high,
             -5 * (unsigned __int8)((a1 - (__int64)TimerTable) >> 3),
             v8,
             *v5,
             v4,
             *v3,
             v7.QuadPart,
             (*(_WORD *)(a1 + 8) & 8) != 0);
  }
  return result;
}
