/*
 * XREFs of IpFlcIndicateWakeEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceNlClient
 *     IppHandleWolContextEviction
 *     IppParseAndFillNetworkAndTransportHeaderInfo
 *     RoReferenceEx
 *     RtlAcquireReadLock
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  char v10; // cl
  __int16 v11; // ax
  _QWORD *i; // rsi
  __int64 v13; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+51h] [rbp-1Fh] BYREF
  _BYTE v16[6]; // [rsp+52h] [rbp-1Eh] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF

  v6 = *(_QWORD *)(a1 + 120);
  NewIrql = 0;
  v16[0] = 0;
  v15 = 0;
  v17 = 0LL;
  v9 = *(_QWORD *)(v6 + 56);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x170 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              *(_DWORD *)(v9 + 24),
              (__int64)a3,
              (_DWORD *)(a5 + 48),
              a5 + 16,
              a5 + 32,
              (_WORD *)(a5 + 52),
              (_WORD *)(a5 + 54),
              v16,
              &v15);
            v10 = v16[0] & 1 | *(_BYTE *)(a5 + 12) & 0xFC | (2 * (v15 & 1));
            *(_BYTE *)(a5 + 12) = v10;
            if ( (v10 & 1) != 0 )
            {
              v11 = 2;
              if ( (int *)v9 != &Ipv4Global )
              {
                v11 = 23;
              }
              *(_WORD *)(a5 + 14) = v11;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v9 + 464), &NewIrql);
  for ( i = *(_QWORD **)(v9 + 480); i != (_QWORD *)(v9 + 480); i = (_QWORD *)*i )
  {
    v13 = i[3];
    if ( *(_QWORD *)(v13 + 120)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(v13 + 4) + 556)) )
    {
      *(_QWORD *)&v17 = i[2];
      *((_QWORD *)&v17 + 1) = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 472));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int128 *, _QWORD, int *, _QWORD, __int64, unsigned int))(i[3] + 120LL))(
        &v17,
        a2,
        a3,
        a4,
        a5,
        a6);
      RtlAcquireReadLock((volatile signed __int32 *)(v9 + 464), &NewIrql);
      IppDereferenceNlClient((__int64)(i - 2));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 472));
  KeLowerIrql(NewIrql);
}
