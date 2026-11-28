/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C00874BC
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x1C006FE90 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0028EE8 (InetDereferenceNextHopAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     InetGetSockOptSs @ 0x1C01D4A28 (InetGetSockOptSs.c)
 *     InetResolveGetSockOptSs @ 0x1C01D4AC0 (InetResolveGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        volatile signed __int32 *SpinLock,
        int a2,
        int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  int v9; // r14d
  unsigned __int16 v10; // di
  int *v11; // rax
  int v12; // eax
  int SockOptSs; // ebx
  int v15; // eax
  int v16; // eax
  bool v17; // zf
  int v18; // ebx
  unsigned __int16 v19; // dx
  unsigned int *v20; // rdx
  int v21; // ecx
  int v22; // edx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[18]; // [rsp+70h] [rbp-90h] BYREF

  v9 = a2;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  if ( v9 == 17 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
        if ( a5 < 4 )
          goto LABEL_18;
        v15 = *((_DWORD *)SpinLock + 90);
      }
      else
      {
        if ( a3 != 3 )
        {
          SockOptSs = -1073741811;
          goto LABEL_17;
        }
        if ( a5 < 4 )
          goto LABEL_18;
        v15 = *((_DWORD *)SpinLock + 94);
      }
      *a4 = v15;
LABEL_15:
      *a6 = 4LL;
LABEL_16:
      SockOptSs = 0;
      goto LABEL_17;
    }
    if ( a5 )
    {
      *(_BYTE *)a4 = (SpinLock[5] & 0x40) != 0;
      *a6 = 1LL;
      goto LABEL_16;
    }
LABEL_18:
    SockOptSs = -1073741306;
    goto LABEL_17;
  }
  v10 = 0;
  if ( v9 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 4;
      goto LABEL_62;
    }
    v17 = a3 == 72;
  }
  else
  {
    if ( v9 )
    {
      if ( v9 == 0xFFFF )
      {
        switch ( a3 )
        {
          case 32:
            if ( !a5 )
              goto LABEL_18;
            v16 = *((_DWORD *)SpinLock + 5) >> 7;
            break;
          case 4:
            if ( !a5 )
              goto LABEL_18;
            v16 = *((_DWORD *)SpinLock + 5) >> 8;
            break;
          case -5:
            if ( !a5 )
              goto LABEL_18;
            v16 = *((_DWORD *)SpinLock + 5) >> 9;
            break;
          case 16:
            if ( !a5 )
              goto LABEL_18;
            v16 = *((_DWORD *)SpinLock + 5) >> 12;
            break;
          case 12293:
            if ( !a5 )
              goto LABEL_18;
            v16 = *((_DWORD *)SpinLock + 5) >> 10;
            break;
          case 12292:
            if ( a5 >= 4 )
            {
              v11 = (int *)*((_QWORD *)SpinLock + 9);
              if ( v11 )
                v12 = *v11;
              else
                v12 = 0;
              *a4 = v12;
              goto LABEL_15;
            }
            goto LABEL_18;
          case 8195:
            if ( a5 >= 4 )
            {
              v21 = 65527;
              if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 )
                v21 = 65507;
              *a4 = v21;
              goto LABEL_15;
            }
            goto LABEL_18;
          default:
            v9 = a2;
            goto LABEL_69;
        }
LABEL_62:
        *(_BYTE *)a4 = v16 & 1;
        *a6 = 1LL;
        goto LABEL_16;
      }
LABEL_69:
      v22 = *((_DWORD *)SpinLock + 5);
      if ( (v22 & 1) != 0 )
      {
        v10 = *((_WORD *)SpinLock + 83);
      }
      else if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 || (v22 & 0x10) != 0 )
      {
        v10 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      }
      SockOptSs = InetGetSockOptSs(
                    (int)SpinLock + 224,
                    *((_QWORD *)SpinLock + 4),
                    (unsigned int)&UdpInetTransport,
                    v10,
                    (SpinLock[5] & 0x20) != 0,
                    v9,
                    a3,
                    (__int64)a4,
                    a5,
                    (__int64)a6);
      goto LABEL_17;
    }
    v17 = a3 == 73;
  }
  if ( !v17 )
    goto LABEL_69;
  if ( a5 < 4 )
    goto LABEL_18;
  v18 = *((_DWORD *)SpinLock + 5);
  if ( (v18 & 0x800) != 0 && *((_QWORD *)SpinLock + 36) )
  {
    memset(v27, 0, 0x88uLL);
    v25 = 0LL;
    v26 = 0LL;
    if ( (v18 & 1) != 0 )
    {
      v19 = *((_WORD *)SpinLock + 83);
    }
    else if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 || (v18 & 0x10) != 0 )
    {
      v19 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
    }
    else
    {
      v19 = 0;
    }
    SockOptSs = InetResolveGetSockOptSs(
                  (int)SpinLock + 224,
                  *((_QWORD *)SpinLock + 4),
                  (unsigned int)&UdpInetTransport,
                  v19,
                  (v18 & 0x20) != 0,
                  a2,
                  (__int64)&v26,
                  (__int64)&v25);
    if ( SockOptSs >= 0 )
    {
      SockOptSs = InetQueryPathInfoAf(v26, *((_QWORD *)SpinLock + 36), v25, (__int64)v27, 0LL);
      if ( SockOptSs >= 0 )
      {
        v20 = (unsigned int *)v27[14];
        *a4 = v27[3];
        *a6 = 4LL;
        if ( v20 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 4), v20);
      }
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_17:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(NewIrql);
  return (unsigned int)SockOptSs;
}
