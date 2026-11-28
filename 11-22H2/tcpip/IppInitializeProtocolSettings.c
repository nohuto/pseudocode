/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C00C3D88
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     IppLoopbackUpdateECs @ 0x1C00C5838 (IppLoopbackUpdateECs.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00CA618 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C00D0A7C (IppValidateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     IppRegQueryDwordValue @ 0x1C0247A98 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ett
  unsigned __int64 v9; // rcx
  int AllParameters; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  int v18; // eax
  __int64 v19; // rdx
  _BYTE v20[144]; // [rsp+70h] [rbp-A8h] BYREF

  v4 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v4 )
      *(_DWORD *)(a1 + 19784) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19784) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2, a3, a4) )
      *(_DWORD *)(a1 + 19792) = *(_DWORD *)(a1 + 19788);
    v6 = *(unsigned int *)(a1 + 19804);
    do
    {
      v7 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v8 = IppRandomValue;
    }
    while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v7, IppRandomValue) );
    v9 = (unsigned __int64)(v6 * v7) >> 32;
    *(_DWORD *)(a1 + 19792) -= v9;
    *(_DWORD *)(a1 + 19808) = v9;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 19704) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19736) = 15000;
  memset(v20, 255, sizeof(v20));
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v20, 144, 0LL, 0, 0LL, 0);
  v12 = (unsigned int)AllParameters;
  if ( AllParameters >= 0 )
  {
    v18 = IppValidateGlobalRwParameters(a1, v20, v11, (unsigned int)AllParameters);
    v12 = (unsigned int)v18;
    if ( v18 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v19 = 39LL;
LABEL_35:
        WPP_SF_D(*((_QWORD *)v13 + 3), v19, &WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, v12);
      }
    }
    else
    {
      IppUpdateGlobalRwParameters(a1, v20, v11, (unsigned int)v18);
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v19 = 40LL;
      goto LABEL_35;
    }
  }
  LOBYTE(v11) = *(_BYTE *)(a1 + 19730);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19732), v11, v12);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v14);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (_QWORD *)(a1 + 22448));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        41LL,
        &WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        (unsigned int)updated);
    }
  }
  return (unsigned int)updated;
}
