/*
 * XREFs of TcpTimerReschedule @ 0x1C0092910
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C009282C (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C013C188 (TcpRestartTimer.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2, int a3)
{
  __int64 *v4; // r14
  __int64 v5; // r12
  _DWORD *v6; // r15
  int v7; // ecx
  LARGE_INTEGER v8; // rbx
  char v9; // bp
  __int16 v10; // ax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v15; // zf
  LONG v16; // r8d
  char result; // al
  int LockArray_high; // ecx

  v4 = (__int64 *)(a1 + 144);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = (_DWORD *)(a1 + 344);
  v7 = *(_DWORD *)(a1 + 344);
  LOBYTE(v8.LowPart) = 0;
  v9 = a2;
  v10 = *(_WORD *)(a1 + 8);
  if ( v7 )
  {
    if ( (v10 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v10 & 0xFFFE;
    v11 = v7 - a2;
    if ( v11 > 0 )
      v12 = 10000LL * v11;
    else
      v12 = 1LL;
    v13 = v12 + MEMORY[0xFFFFF78000000008];
    v8.QuadPart = -v12;
    *(LARGE_INTEGER *)(a1 + 160) = v8;
    *v4 = v13;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v15 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v16 = 1;
    if ( v15 )
      v16 = 100;
    KeSetTimerEx((PKTIMER)(a1 + 248), v8, v16, (PKDPC)(a1 + 184));
  }
  else if ( (v10 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v10 | 1;
    KeCancelTimer((PKTIMER)(a1 + 248));
  }
  result = byte_1C0219086;
  if ( byte_1C0219086 < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    return McTemplateK0qqqqqxxiq_EtwWriteTransfer(
             LockArray_high,
             a2,
             a3,
             1,
             LockArray_high,
             -5 * (unsigned __int8)((a1 - (__int64)TimerTable) >> 3),
             v9,
             *v6,
             v5,
             *v4,
             v8.QuadPart,
             (*(_WORD *)(a1 + 8) & 8) != 0);
  }
  return result;
}
