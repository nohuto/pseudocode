/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C008AD18
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0055360 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetGetSockOptSs @ 0x1C01CB400 (InetGetSockOptSs.c)
 *     InetResolveGetSockOptSs @ 0x1C01CB498 (InetResolveGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        volatile signed __int32 *SpinLock,
        int a2,
        int a3,
        bool *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned __int16 v10; // di
  int *v11; // rax
  int v12; // eax
  int SockOptSs; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // r8d
  KSPIN_LOCK v18; // rdx
  int v19; // ebx
  KSPIN_LOCK v20; // rdx
  unsigned __int16 v21; // ax
  volatile signed __int32 *v22; // rdx
  int v23; // ecx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[18]; // [rsp+70h] [rbp-90h] BYREF

  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  if ( a2 == 17 )
  {
    switch ( a3 )
    {
      case 1:
        if ( !a5 )
          goto LABEL_18;
        *a4 = (SpinLock[5] & 0x40) != 0;
        *a6 = 1LL;
LABEL_16:
        SockOptSs = 0;
        goto LABEL_17;
      case 2:
        if ( a5 < 4 )
          goto LABEL_18;
        v15 = *((_DWORD *)SpinLock + 90);
        break;
      case 3:
        if ( a5 < 4 )
          goto LABEL_18;
        v15 = *((_DWORD *)SpinLock + 94);
        break;
      default:
        SockOptSs = -1073741811;
        goto LABEL_17;
    }
    *(_DWORD *)a4 = v15;
LABEL_15:
    *a6 = 4LL;
    goto LABEL_16;
  }
  v10 = 0;
  if ( a2 == 41 )
  {
    if ( a3 != 27 )
    {
      if ( a3 == 72 )
        goto LABEL_39;
      goto LABEL_36;
    }
    if ( !a5 )
      goto LABEL_18;
    v16 = *((_DWORD *)SpinLock + 5) >> 4;
LABEL_62:
    *a4 = v16 & 1;
    *a6 = 1LL;
    goto LABEL_16;
  }
  if ( !a2 && a3 == 73 )
  {
LABEL_39:
    if ( a5 >= 4 )
    {
      v19 = *((_DWORD *)SpinLock + 5);
      if ( (v19 & 0x800) != 0 && *((_QWORD *)SpinLock + 36) )
      {
        memset(v27, 0, 0x88uLL);
        v20 = *((_QWORD *)SpinLock + 4);
        v25 = 0LL;
        v26 = 0LL;
        if ( (v19 & 1) != 0 )
        {
          v21 = *((_WORD *)SpinLock + 83);
        }
        else
        {
          v21 = *(_WORD *)(v20 + 24);
          if ( v21 == 23 && (v19 & 0x10) == 0 )
            v21 = 0;
        }
        SockOptSs = InetResolveGetSockOptSs(
                      (int)SpinLock + 224,
                      v20,
                      (unsigned int)&UdpInetTransport,
                      v21,
                      (v19 & 0x20) != 0,
                      a2,
                      (__int64)&v26,
                      (__int64)&v25);
        if ( SockOptSs >= 0 )
        {
          SockOptSs = InetQueryPathInfoAf(v26, *((_QWORD *)SpinLock + 36), v25, (__int64)v27, 0LL);
          if ( SockOptSs >= 0 )
          {
            v22 = (volatile signed __int32 *)v27[14];
            *(_DWORD *)a4 = v27[3];
            *a6 = 4LL;
            if ( v22 )
              InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 4), v22);
          }
        }
      }
      else
      {
        SockOptSs = -1073741504;
      }
      goto LABEL_17;
    }
LABEL_18:
    SockOptSs = -1073741306;
    goto LABEL_17;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_36;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 7;
      goto LABEL_62;
    case 4:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 8;
      goto LABEL_62;
    case -5:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 9;
      goto LABEL_62;
    case 16:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 12;
      goto LABEL_62;
    case 12293:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 10;
      goto LABEL_62;
    case 12292:
      if ( a5 < 4 )
        goto LABEL_18;
      v11 = (int *)*((_QWORD *)SpinLock + 9);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      *(_DWORD *)a4 = v12;
      goto LABEL_15;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_18;
      v23 = 65527;
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 )
        v23 = 65507;
      *(_DWORD *)a4 = v23;
      goto LABEL_15;
  }
LABEL_36:
  v17 = *((_DWORD *)SpinLock + 5);
  v18 = *((_QWORD *)SpinLock + 4);
  if ( (v17 & 1) != 0 )
  {
    v10 = *((_WORD *)SpinLock + 83);
  }
  else if ( *(_WORD *)(v18 + 24) != 23 || (v17 & 0x10) != 0 )
  {
    v10 = *(_WORD *)(v18 + 24);
  }
  SockOptSs = InetGetSockOptSs(
                (int)SpinLock + 224,
                v18,
                (unsigned int)&UdpInetTransport,
                v10,
                (SpinLock[5] & 0x20) != 0,
                a2,
                a3,
                (__int64)a4,
                a5,
                (__int64)a6);
LABEL_17:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(NewIrql);
  return (unsigned int)SockOptSs;
}
