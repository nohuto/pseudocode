/*
 * XREFs of TcpTcbProcessNotificationChannelSetup
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     memset
 *     TcpTcbProcessNotificationChannelTeardown
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, char *P)
{
  char v4; // r14
  KIRQL v5; // al
  _KEVENT *v6; // rbp
  KSPIN_LOCK v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  KIRQL v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD v15[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v15, 0, sizeof(v15));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (_KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v11 = -1073741269;
  }
  else
  {
    LODWORD(v15[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
    v15[4] = &TcpNcmCallbacks;
    v15[2] = P + 16;
    v7 = SpinLock[3];
    v15[1] = SpinLock;
    v15[6] = P;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 24LL);
    v9 = v8 + 88;
    v10 = -v8;
    if ( (v9 & -(__int64)(v10 != 0)) != 0 )
    {
      LOWORD(v15[7]) = *(_WORD *)((v9 & -(__int64)(v10 != 0)) + 2);
      HIDWORD(v15[7]) = *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0xC);
    }
    BYTE2(v15[7]) = 1;
    v11 = NetioNcmTlObjectRequest((__int64)v15, 0LL);
    if ( v11 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      SpinLock[4] = v15[0];
      if ( (SpinLock[15] & 2) != 0 )
      {
        v4 = 1;
        P[32] |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v4 )
      {
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
      }
    }
  }
  if ( v6 )
  {
    KeSetEvent(v6, 0, 0);
  }
  if ( v11 < 0 )
  {
    if ( (P[32] & 4) != 0 )
    {
      InetDereferenceNlInterfaceAf(*((_QWORD *)P + 12), *((void **)P + 13));
      InetDereferenceAf(*((_QWORD *)P + 12), v13, v14);
    }
    ExFreePoolWithTag(P, 0);
  }
}
