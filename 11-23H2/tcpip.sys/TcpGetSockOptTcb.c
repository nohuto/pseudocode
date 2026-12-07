/*
 * XREFs of TcpGetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     InetDereferenceNextHopAf
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     InetSetSockAddr
 *     memset
 *     SOCKADDR_SIZE
 *     TcpGetSoLevelOption
 *     TcpGetTcpLevelOption
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        sockaddr *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // bp
  int TcpLevelOption; // eax
  int OriginalDestination; // ebx
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rbx
  _DWORD *v18; // rdx
  ADDRESS_FAMILY v19; // si
  __int64 v20; // rdx
  __int64 v21; // r8
  size_t v22; // r9
  __int64 v23; // r9
  _QWORD v24[18]; // [rsp+40h] [rbp-C8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 != 4 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((__int64)(SpinLock + 768), a3, a4, a5, a6);
LABEL_4:
      OriginalDestination = TcpLevelOption;
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v14 = *((_DWORD *)SpinLock + 42);
LABEL_19:
      *(_DWORD *)&a4->sa_family = v14;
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
                         (__int64)(SpinLock + 768),
                         **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                         a3,
                         a4,
                         a5,
                         a6);
      goto LABEL_4;
    }
    if ( a5 < 4 )
    {
      goto LABEL_8;
    }
    v15 = SpinLock[803] >> 6;
LABEL_18:
    v14 = v15 & 1;
    goto LABEL_19;
  }
  if ( a2 != 41 )
  {
    if ( !a2 )
    {
      v16 = a3 == 73;
      goto LABEL_23;
    }
    if ( (a2 != 65531 || a3 != 12303) && (a2 != 65530 || a3 != 12303) )
    {
      goto LABEL_50;
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v19 = 23;
    }
    else
    {
      v19 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    }
    if ( *((int *)SpinLock + 27) < 4 || !*((_QWORD *)SpinLock + 3) )
    {
      OriginalDestination = -1073741811;
      goto LABEL_5;
    }
    v22 = SOCKADDR_SIZE(v19);
    if ( a5 < v22 )
    {
      goto LABEL_8;
    }
    if ( (v20 & 1) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 204) & 0x2000000) != 0 )
      {
        OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 114), v20, a4, v22);
LABEL_48:
        *a6 = SOCKADDR_SIZE(v19);
        goto LABEL_5;
      }
      InetSetSockAddr(
        v19,
        (v20 & 0x10) != 0,
        a4,
        *(const IN_ADDR **)(v21 + 16),
        *(SCOPE_ID *)(v21 + 8),
        *((_WORD *)SpinLock + 57));
    }
    else
    {
      OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 114), v20, a4, v22);
      if ( OriginalDestination >= 0 )
      {
        goto LABEL_48;
      }
      v23 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
      InetSetSockAddr(
        v19,
        (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
        a4,
        *(const IN_ADDR **)v23,
        *(SCOPE_ID *)(v23 + 8),
        *((_WORD *)SpinLock + 56));
    }
    OriginalDestination = 0;
    goto LABEL_48;
  }
  if ( a3 == 27 )
  {
    if ( a5 < 4 )
    {
      goto LABEL_8;
    }
    v15 = SpinLock[802] >> 1;
    goto LABEL_18;
  }
  v16 = a3 == 72;
LABEL_23:
  if ( !v16 )
  {
LABEL_50:
    TcpLevelOption = InetQuerySessionInformationAf(
                       *((_QWORD *)SpinLock + 2),
                       *((_QWORD *)SpinLock + 115),
                       **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       a6);
    goto LABEL_4;
  }
  if ( a5 < 4 )
  {
    goto LABEL_8;
  }
  if ( *((_DWORD *)SpinLock + 27) == 4 && (v17 = *((_QWORD *)SpinLock + 3)) != 0 )
  {
    memset(v24, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 2),
                            v17,
                            *((_QWORD *)SpinLock + 115),
                            (__int64)v24,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v18 = (_DWORD *)v24[14];
      *(_DWORD *)&a4->sa_family = v24[3];
      *a6 = 4LL;
      if ( v18 )
      {
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v18);
      }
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
