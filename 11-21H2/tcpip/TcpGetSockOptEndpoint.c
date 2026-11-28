/*
 * XREFs of TcpGetSockOptEndpoint @ 0x1C0087D44
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0057690 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0087E00 (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C00AFCA0 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C01CB400 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptEndpoint(
        unsigned __int8 *SpinLock,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // bp
  int SockOptSs; // eax
  int TcpLevelOption; // ebx
  unsigned __int64 v14; // r10
  __int64 *v15; // r11
  int v16; // esi
  __int64 v17; // rcx
  KSPIN_LOCK v18; // rax
  int v19; // eax
  unsigned __int16 v20; // dx
  bool v21; // zf
  KSPIN_LOCK v22; // r10

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 160, a3, a4, a5, (__int64)a6);
    if ( TcpLevelOption < 0 )
      goto LABEL_6;
    v16 = a3 - 18;
    if ( v16 )
    {
      if ( v16 != 1 )
        goto LABEL_6;
      v17 = 36LL;
      if ( v14 < 0x24 )
        goto LABEL_19;
      if ( (*((_DWORD *)SpinLock + 3) & 0x80u) == 0 )
      {
        TcpLevelOption = -1073741436;
        goto LABEL_6;
      }
      v18 = *((_QWORD *)SpinLock + 36);
      if ( v18 )
      {
        *(_OWORD *)a4 = *(_OWORD *)v18;
        *(_OWORD *)(a4 + 16) = *(_OWORD *)(v18 + 16);
        *(_DWORD *)(a4 + 32) = *(_DWORD *)(v18 + 32);
      }
      else
      {
        v17 = 0LL;
      }
      *v15 = v17;
    }
    else
    {
      if ( !v14 )
        goto LABEL_19;
      *(_BYTE *)a4 = (*((_DWORD *)SpinLock + 3) & 0x80) != 0;
      *v15 = 1LL;
    }
LABEL_27:
    TcpLevelOption = 0;
    goto LABEL_6;
  }
  if ( a2 != 0xFFFF )
  {
    v20 = 0;
    if ( a2 == 41 )
    {
      if ( a3 == 27 )
      {
        if ( a5 >= 4 )
        {
          v19 = (SpinLock[194] >> 1) & 1;
          goto LABEL_26;
        }
LABEL_19:
        TcpLevelOption = -1073741306;
        goto LABEL_6;
      }
      v21 = a3 == 72;
    }
    else
    {
      if ( a2 )
      {
LABEL_33:
        v22 = *((_QWORD *)SpinLock + 3);
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
        {
          v20 = *((_WORD *)SpinLock + 52);
        }
        else if ( *(_WORD *)(v22 + 24) != 23 || (SpinLock[194] & 2) != 0 )
        {
          v20 = *(_WORD *)(v22 + 24);
        }
        SockOptSs = InetGetSockOptSs(
                      (int)SpinLock + 200,
                      v22,
                      (unsigned int)&TcpInetTransport,
                      v20,
                      (*((_DWORD *)SpinLock + 3) & 8) != 0,
                      a2,
                      a3,
                      a4,
                      a5,
                      (__int64)a6);
        goto LABEL_5;
      }
      v21 = a3 == 73;
    }
    if ( v21 )
    {
      TcpLevelOption = -1073741504;
      goto LABEL_6;
    }
    goto LABEL_33;
  }
  if ( a3 == 12293 )
  {
    if ( a5 >= 4 )
    {
      v19 = (SpinLock[195] >> 6) & 1;
LABEL_26:
      *(_DWORD *)a4 = v19;
      *a6 = 4LL;
      goto LABEL_27;
    }
    goto LABEL_19;
  }
  SockOptSs = TcpGetSoLevelOption((int)SpinLock + 160, *((_QWORD *)SpinLock + 10), a3, a4, a5, (__int64)a6);
LABEL_5:
  TcpLevelOption = SockOptSs;
LABEL_6:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)TcpLevelOption;
}
