/*
 * XREFs of TcpGetSockOptTcb @ 0x1C00AFBEC
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00428C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     TcpGetSoLevelOption @ 0x1C0087E00 (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C00AFCA0 (TcpGetTcpLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1C00B25E4 (InetQuerySessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     AleInspectQueryOriginalDestination @ 0x1C015571C (AleInspectQueryOriginalDestination.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // bp
  int TcpLevelOption; // eax
  int OriginalDestination; // ebx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  volatile signed __int32 *v17; // rdx
  __int16 v18; // si
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // r9
  _QWORD v23[18]; // [rsp+40h] [rbp-D8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 != 4 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 664, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_4:
      OriginalDestination = TcpLevelOption;
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v14 = *((_DWORD *)SpinLock + 41);
LABEL_19:
      *a4 = v14;
      OriginalDestination = 0;
      *a6 = 4LL;
      goto LABEL_5;
    }
LABEL_8:
    OriginalDestination = -1073741306;
    goto LABEL_5;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(
                         (__int64)(SpinLock + 664),
                         **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                         a3,
                         a4,
                         a5,
                         a6);
      goto LABEL_4;
    }
    if ( a5 < 4 )
      goto LABEL_8;
    v15 = SpinLock[699] >> 6;
LABEL_18:
    v14 = v15 & 1;
    goto LABEL_19;
  }
  if ( a2 != 41 )
  {
    if ( !a2 && a3 == 73 )
      goto LABEL_24;
    if ( (a2 != 65531 || a3 != 12303) && (a2 != 65530 || a3 != 12303) )
      goto LABEL_21;
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
      v18 = 23;
    else
      v18 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( *((int *)SpinLock + 27) < 4 || !*((_QWORD *)SpinLock + 3) )
    {
      OriginalDestination = -1073741811;
      goto LABEL_5;
    }
    v21 = SOCKADDR_SIZE(v18);
    if ( a5 < v21 )
      goto LABEL_8;
    if ( (v19 & 1) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 178) & 0x2000000) != 0 )
      {
        OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 101), v19, a4, v21);
LABEL_48:
        *a6 = SOCKADDR_SIZE(v18);
        goto LABEL_5;
      }
      InetSetSockAddr(
        v18,
        (v19 & 0x10) != 0,
        (__int64)a4,
        *(const IN_ADDR **)(v20 + 16),
        *(_DWORD *)(v20 + 8),
        *((_WORD *)SpinLock + 57));
    }
    else
    {
      OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 101), v19, a4, v21);
      if ( OriginalDestination >= 0 )
        goto LABEL_48;
      v22 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
      InetSetSockAddr(
        v18,
        (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
        (__int64)a4,
        *(const IN_ADDR **)v22,
        *(_DWORD *)(v22 + 8),
        *((_WORD *)SpinLock + 56));
    }
    OriginalDestination = 0;
    goto LABEL_48;
  }
  if ( a3 == 27 )
  {
    if ( a5 < 4 )
      goto LABEL_8;
    v15 = SpinLock[698] >> 1;
    goto LABEL_18;
  }
  if ( a3 != 72 )
  {
LABEL_21:
    TcpLevelOption = InetQuerySessionInformationAf(
                       *((_QWORD *)SpinLock + 2),
                       *((_QWORD *)SpinLock + 102),
                       **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_4;
  }
LABEL_24:
  if ( a5 < 4 )
    goto LABEL_8;
  if ( *((_DWORD *)SpinLock + 27) == 4 && (v16 = *((_QWORD *)SpinLock + 3)) != 0 )
  {
    memset(v23, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 2),
                            v16,
                            *((_QWORD *)SpinLock + 102),
                            (__int64)v23,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v17 = (volatile signed __int32 *)v23[14];
      *a4 = v23[3];
      *a6 = 4LL;
      if ( v17 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v17);
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)OriginalDestination;
}
