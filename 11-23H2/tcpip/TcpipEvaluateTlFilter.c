/*
 * XREFs of TcpipEvaluateTlFilter @ 0x1C00865B4
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpCreateSynTcb @ 0x1C009925C (TcpCreateSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpressionInternal @ 0x1C013CBCC (TraceFilterEngineEvaluateFilterExpressionInternal.c)
 */

char __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  struct _KPROCESS *v7; // rdi
  bool v12; // zf
  int v13; // ecx
  int v14; // ebx
  char v15; // al
  char v16; // al
  char v17; // al
  unsigned int ProcessId; // eax
  int v19; // r9d
  int v20; // eax
  char v21; // cl
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  KIRQL NewIrql[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v24; // [rsp+34h] [rbp-CCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+198h] [rbp+98h] BYREF

  v27 = a2;
  v7 = Process;
  memset(v26, 0, sizeof(v26));
  v24 = 0;
  v22 = 1;
  NewIrql[0] = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(&dword_1C0222678, 1u);
  if ( !KeTestSpinLock(&FilterLock) )
  {
    _InterlockedDecrement(&dword_1C0222678);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&FilterLock, &LockHandle);
    _InterlockedAdd(&dword_1C0222678, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_1C0222678);
    KeLowerIrql(NewIrql[0]);
    LOBYTE(v26[0]) = 24;
    v26[1] = &v27;
    v12 = a1 == 2;
    v26[5] = a3;
    v13 = 4;
    HIDWORD(v26[0]) = 4;
    v26[9] = a4;
    v14 = 7;
    v26[13] = a3;
    v26[15] = a4;
    LOBYTE(v26[16]) = 20;
    if ( !v12 )
      v13 = 16;
    HIDWORD(v26[16]) = 2;
    v15 = 10;
    HIDWORD(v26[4]) = v13;
    HIDWORD(v26[8]) = v13;
    HIDWORD(v26[12]) = v13;
    LODWORD(v26[14]) = v13;
    LOBYTE(v26[20]) = 21;
    if ( !v12 )
      v15 = 13;
    HIDWORD(v26[20]) = 2;
    LOBYTE(v26[4]) = v15;
    v16 = 11;
    LOBYTE(v26[24]) = 22;
    HIDWORD(v26[24]) = 2;
    LODWORD(v26[26]) = 2;
    if ( !v12 )
      v16 = 14;
    LOBYTE(v26[8]) = v16;
    v17 = 12;
    if ( !v12 )
      v17 = 15;
    LOBYTE(v26[12]) = v17;
    v26[21] = a6;
    v26[27] = a6;
    v26[17] = a5;
    v26[25] = a5;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v26[28]) = 23;
      v14 = 8;
      v24 = ProcessId;
      v26[29] = &v24;
      HIDWORD(v26[28]) = 4;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, NewIrql);
    if ( StoredRules )
    {
      v20 = TraceFilterEngineEvaluateFilterExpressionInternal(
              (unsigned int)v26,
              v14,
              (_DWORD)StoredRules,
              v19,
              (__int64)&v22);
      v21 = v22;
      if ( v20 )
        v21 = 1;
      v22 = v21;
    }
  }
  _InterlockedDecrement(&dword_1C0222678);
  KeLowerIrql(NewIrql[0]);
  return v22;
}
