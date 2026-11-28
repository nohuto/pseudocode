/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x1C00A311C
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00A30D0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C008BAF8 (TcpTcbProcessNotificationChannelTeardown.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009CB74 (InetDereferenceNlInterfaceAf.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, char *P)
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
  _QWORD v13[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v11 = -1073741269;
  }
  else
  {
    LODWORD(v13[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
    v13[4] = &TcpNcmCallbacks;
    v13[2] = P + 16;
    v7 = SpinLock[3];
    v13[1] = SpinLock;
    v13[6] = P;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 24LL);
    v9 = v8 + 88;
    v10 = -v8;
    if ( (v9 & -(__int64)(v10 != 0)) != 0 )
    {
      LOWORD(v13[7]) = *(_WORD *)((v9 & -(__int64)(v10 != 0)) + 2);
      HIDWORD(v13[7]) = *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0xC);
    }
    BYTE2(v13[7]) = 1;
    v11 = NetioNcmTlObjectRequest(v13, 0LL);
    if ( v11 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      SpinLock[4] = v13[0];
      if ( (SpinLock[15] & 2) != 0 )
      {
        v4 = 1;
        P[32] |= 1u;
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
    if ( (P[32] & 4) != 0 )
    {
      InetDereferenceNlInterfaceAf(*((_QWORD *)P + 12), *((void **)P + 13));
      InetDereferenceAf(*((_QWORD *)P + 12));
    }
    ExFreePoolWithTag(P, 0);
  }
}
