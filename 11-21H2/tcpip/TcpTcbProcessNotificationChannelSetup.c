/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x1C0001FBC
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0001F70 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C00A52EC (InetDereferenceNlInterfaceAf.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C01390E0 (TcpTcbProcessNotificationChannelTeardown.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, _QWORD *P)
{
  char v4; // r14
  KIRQL v5; // al
  struct _KEVENT *v6; // rbp
  KSPIN_LOCK v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  KIRQL v12; // al
  bool v13; // zf
  _QWORD v14[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (struct _KEVENT *)P[5];
  P[5] = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v11 = -1073741269;
  }
  else
  {
    LODWORD(v14[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[94]);
    v14[4] = &TcpNcmCallbacks;
    v14[2] = P + 2;
    v7 = SpinLock[3];
    v14[1] = SpinLock;
    v14[6] = P;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 24LL);
    v9 = v8 + 88;
    v10 = -v8;
    if ( (v9 & -(__int64)(v10 != 0)) != 0 )
    {
      LOWORD(v14[7]) = *(_WORD *)((v9 & -(__int64)(v10 != 0)) + 2);
      HIDWORD(v14[7]) = *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0xC);
    }
    BYTE2(v14[7]) = 1;
    v11 = NetioNcmTlObjectRequest(v14, 0LL);
    if ( v11 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = (SpinLock[15] & 2) == 0;
      SpinLock[4] = v14[0];
      if ( !v13 )
      {
        v4 = 1;
        *((_BYTE *)P + 32) |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v4 )
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
    }
  }
  if ( v6 )
    KeSetEvent(v6, 0, 0);
  if ( v11 < 0 )
  {
    if ( (P[4] & 4) != 0 )
    {
      InetDereferenceNlInterfaceAf(P[12], P[13]);
      InetDereferenceAf(P[12]);
    }
    ExFreePoolWithTag(P, 0);
  }
}
