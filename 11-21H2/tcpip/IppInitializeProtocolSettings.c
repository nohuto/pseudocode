/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C00B8568
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     IppValidateGlobalRwParameters @ 0x1C00B5D40 (IppValidateGlobalRwParameters.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x1C00B9FE0 (IppLoopbackUpdateECs.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     IppRegQueryDwordValue @ 0x1C023E41C (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int AllParameters; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  int v17; // eax
  __int64 v18; // rdx
  _BYTE v19[144]; // [rsp+70h] [rbp-A8h] BYREF

  v3 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v3 )
      *(_DWORD *)(a1 + 19784) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19784) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2, a3) )
      *(_DWORD *)(a1 + 19792) = *(_DWORD *)(a1 + 19788);
    v5 = *(unsigned int *)(a1 + 19804);
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = (unsigned __int64)(v5 * v6) >> 32;
    *(_DWORD *)(a1 + 19792) -= v8;
    *(_DWORD *)(a1 + 19808) = v8;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 19704) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19736) = 15000;
  memset(v19, 255, sizeof(v19));
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v19, 144, 0LL, 0, 0LL, 0);
  v11 = (unsigned int)AllParameters;
  if ( AllParameters >= 0 )
  {
    v17 = IppValidateGlobalRwParameters((int *)a1, (__int64)v19);
    v11 = (unsigned int)v17;
    if ( v17 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v18 = 39LL;
LABEL_35:
        WPP_SF_D(*((_QWORD *)v12 + 3), v18, &WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids, v11);
      }
    }
    else
    {
      IppUpdateGlobalRwParameters(a1, (__int64)v19, v10);
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v18 = 40LL;
      goto LABEL_35;
    }
  }
  LOBYTE(v10) = *(_BYTE *)(a1 + 19729);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19732), v10);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v13);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PSLIST_ENTRY *)(a1 + 22448));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        41LL,
        &WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids,
        (unsigned int)updated);
    }
  }
  return (unsigned int)updated;
}
