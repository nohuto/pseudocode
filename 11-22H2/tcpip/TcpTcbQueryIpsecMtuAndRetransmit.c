/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0146790
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C00799E0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     InetQueryPathInfoAf @ 0x1C005BA38 (InetQueryPathInfoAf.c)
 *     TcpUpdateTcbSend @ 0x1C00BC684 (TcpUpdateTcbSend.c)
 *     TcpRecomputeMss @ 0x1C00BD2FC (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r15d
  char v5; // si
  int v6; // r14d
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int *v13[18]; // [rsp+40h] [rbp-C8h] BYREF

  memset(v13, 0, 0x88uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12[0] = 0;
  v5 = 0;
  v6 = SpinLock[42];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = SpinLock[30];
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 57) )
    {
      if ( (v8 & 0xC0000) != 0x40000 )
      {
        v10 = *((_QWORD *)SpinLock + 3);
        if ( v10 )
        {
          if ( (((SpinLock[30] & 0x200) == 0) & *(_BYTE *)(v10 + 41)) != 0
            && (SpinLock[204] & 0x20) == 0
            && a2 - SpinLock[32] >= 0
            && a2 - SpinLock[33] < 0 )
          {
            if ( (int)InetQueryPathInfoAf(
                        *((_QWORD *)SpinLock + 2),
                        v10,
                        *((_QWORD *)SpinLock + 115),
                        (__int64)v13,
                        v12) >= 0 )
            {
              TcpRecomputeMss((__int64)SpinLock, LODWORD(v13[2]), v12[0]);
              if ( v6 != SpinLock[42] )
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
