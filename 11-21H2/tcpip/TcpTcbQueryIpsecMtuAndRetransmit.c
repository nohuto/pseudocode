/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C007B8A0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 *     TcpRecomputeMss @ 0x1C00B24D8 (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r15d
  char v5; // si
  int v6; // r14d
  KIRQL v7; // al
  __int16 v8; // cx
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v13[18]; // [rsp+40h] [rbp-C8h] BYREF

  memset(v13, 0, 0x88uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12[0] = 0;
  v5 = 0;
  v6 = SpinLock[41];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = *((_WORD *)SpinLock + 60);
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 43) )
    {
      if ( (v8 & 0xC000) != 0x4000 )
      {
        v10 = *((_QWORD *)SpinLock + 3);
        if ( v10 )
        {
          if ( (((v8 & 0x400) == 0) & *(_BYTE *)(v10 + 41)) != 0
            && (SpinLock[178] & 0x20) == 0
            && a2 - SpinLock[31] >= 0
            && a2 - SpinLock[32] < 0 )
          {
            if ( (int)InetQueryPathInfoAf(
                        *((_QWORD *)SpinLock + 2),
                        v10,
                        *((_QWORD *)SpinLock + 102),
                        (__int64)v13,
                        v12) >= 0 )
            {
              TcpRecomputeMss((__int64)SpinLock, LODWORD(v13[2]), v12[0]);
              if ( v6 != SpinLock[41] )
              {
                TcpUpdateTcbSend((__int64)SpinLock, a2);
                SpinLock[29] |= 0x4000u;
                TcpTcbDelay((__int64)SpinLock, LockArray_high);
                v5 = 1;
              }
            }
            if ( v13[14] )
              InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v13[14]);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  return v5;
}
