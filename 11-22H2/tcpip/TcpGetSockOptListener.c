/*
 * XREFs of TcpGetSockOptListener @ 0x1C014BEE4
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x1C009A250 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     TcpGetSoLevelOption @ 0x1C008593C (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C00B32D0 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C01D39D8 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptListener(
        __int64 a1,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned int v8; // ebx
  unsigned int TcpLevelOption; // eax
  int v12; // eax
  bool v13; // zf
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption(a1 + 232, a3, a4, a5, a6);
LABEL_20:
    v8 = TcpLevelOption;
    goto LABEL_21;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(a1 + 232, *(int **)(a1 + 88), a3, a4, a5, a6);
      goto LABEL_20;
    }
    if ( a5 < 4 )
      goto LABEL_6;
    v12 = *(unsigned __int8 *)(a1 + 267) >> 6;
LABEL_13:
    *(_DWORD *)a4 = v12 & 1;
    *a6 = 4LL;
    goto LABEL_21;
  }
  if ( a2 != 41 )
  {
    if ( a2 )
      goto LABEL_19;
    v13 = a3 == 73;
LABEL_17:
    if ( v13 )
    {
      v8 = -1073741504;
      goto LABEL_21;
    }
LABEL_19:
    TcpLevelOption = InetGetSockOptSs(
                       (int)a1 + 272,
                       *(_QWORD *)(a1 + 40),
                       (unsigned int)&TcpInetTransport,
                       *(unsigned __int16 *)(a1 + 112),
                       (*(_DWORD *)(a1 + 28) & 8) != 0,
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_20;
  }
  if ( a3 != 27 )
  {
    v13 = a3 == 72;
    goto LABEL_17;
  }
  if ( a5 >= 4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 266) >> 1;
    goto LABEL_13;
  }
LABEL_6:
  v8 = -1073741306;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  KeLowerIrql(NewIrql);
  return v8;
}
