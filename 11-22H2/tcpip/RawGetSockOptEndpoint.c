/*
 * XREFs of RawGetSockOptEndpoint @ 0x1C0159594
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0099E10 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     InetQueryPathInfoAf @ 0x1C005BA38 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetGetSockOptSs @ 0x1C01D39D8 (InetGetSockOptSs.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned __int16 v7; // si
  int SockOptSs; // ebx
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rbx
  unsigned int *v15; // rdx
  int v16; // ecx
  int *v17; // rax
  int v18; // eax
  int v19; // r8d
  KIRQL NewIrql[16]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v22[18]; // [rsp+60h] [rbp-C8h] BYREF

  v7 = 0;
  NewIrql[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
  if ( a2 != 41 )
  {
    if ( !a2 )
    {
      v13 = a3 == 73;
      goto LABEL_9;
    }
    v16 = 0xFFFF;
    if ( a2 != 0xFFFF )
      goto LABEL_44;
    switch ( a3 )
    {
      case 32:
        if ( !a5 )
          goto LABEL_4;
        v12 = *(_DWORD *)(a1 + 24) >> 5;
        goto LABEL_42;
      case 4:
        if ( !a5 )
          goto LABEL_4;
        v12 = *(_DWORD *)(a1 + 24) >> 7;
        goto LABEL_42;
      case -5:
        if ( !a5 )
          goto LABEL_4;
        v12 = *(_DWORD *)(a1 + 24) >> 8;
        goto LABEL_42;
      case 12292:
        if ( a5 < 4 )
          goto LABEL_4;
        v17 = *(int **)(a1 + 96);
        if ( v17 )
          v18 = *v17;
        else
          v18 = 0;
        *a4 = v18;
        break;
      case 8195:
        if ( a5 < 4 )
          goto LABEL_4;
        if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 )
          v16 = 65515;
        *a4 = v16;
        break;
      case 16:
        if ( !a5 )
          goto LABEL_4;
        v12 = *(_DWORD *)(a1 + 24) >> 9;
LABEL_42:
        *(_BYTE *)a4 = v12 & 1;
        *a6 = 1LL;
        goto LABEL_43;
      default:
        goto LABEL_44;
    }
    *a6 = 4LL;
LABEL_43:
    SockOptSs = 0;
    goto LABEL_50;
  }
  if ( a3 == 27 )
  {
    if ( !a5 )
    {
LABEL_4:
      SockOptSs = -1073741306;
      goto LABEL_50;
    }
    v12 = *(_DWORD *)(a1 + 24) >> 3;
    goto LABEL_42;
  }
  v13 = a3 == 72;
LABEL_9:
  if ( !v13 )
  {
LABEL_44:
    v19 = *(_DWORD *)(a1 + 24);
    if ( (v19 & 1) != 0 )
    {
      v7 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v19 & 8) != 0 )
    {
      v7 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
    }
    SockOptSs = InetGetSockOptSs(
                  (int)a1 + 168,
                  *(_QWORD *)(a1 + 56),
                  (unsigned int)RawInetTransport,
                  v7,
                  (*(_DWORD *)(a1 + 24) & 0x10) != 0,
                  a2,
                  a3,
                  (__int64)a4,
                  a5,
                  (__int64)a6);
    goto LABEL_50;
  }
  if ( a5 < 4 )
    goto LABEL_4;
  if ( (*(_DWORD *)(a1 + 24) & 0x40) != 0 && (v14 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    memset(v22, 0, 0x88uLL);
    SockOptSs = InetQueryPathInfoAf(*(_QWORD *)(a1 + 56), v14, 0LL, (__int64)v22, 0LL);
    if ( SockOptSs >= 0 )
    {
      v15 = (unsigned int *)v22[14];
      *a4 = v22[3];
      *a6 = 4LL;
      if ( v15 )
        InetDereferenceNextHopAf(*(_QWORD *)(a1 + 56), v15);
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_50:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql[0]);
  return (unsigned int)SockOptSs;
}
