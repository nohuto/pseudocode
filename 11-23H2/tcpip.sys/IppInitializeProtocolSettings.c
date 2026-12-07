/*
 * XREFs of IppInitializeProtocolSettings
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     __security_check_cookie
 *     IppLoopbackUpdateECs
 *     IppRegQueryDwordValue
 *     IppUpdateGlobalRwParameters
 *     IppValidateGlobalRwParameters
 *     memset
 *     WfpAleEndpointCreationHandler
 *     WPP_SF_d
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ett
  unsigned __int64 v9; // rcx
  int AllParameters; // r9d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // rcx
  int updated; // ebx
  _KPROCESS *CurrentProcess; // rax
  int v16; // eax
  __int64 v17; // r8
  int v18; // ecx
  unsigned __int16 v19; // dx
  __int64 v20; // [rsp+20h] [rbp-F8h]
  __int64 v21; // [rsp+30h] [rbp-E8h]
  __int64 v22; // [rsp+40h] [rbp-D8h]
  __int64 v23; // [rsp+50h] [rbp-C8h]
  int v24[4]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v25[144]; // [rsp+70h] [rbp-A8h] BYREF

  v4 = TcpipIsServerSKU;
  v24[0] = 0;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v4 )
    {
      *(_DWORD *)(a1 + 19784) = 0;
    }
    if ( TcpipPortTrackerMode[0] == 2 || TcpipPortTrackerMode[0] == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19784) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2, a3, a4) )
    {
      *(_DWORD *)(a1 + 19792) = *(_DWORD *)(a1 + 19788);
    }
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
  if ( TcpipPortTrackerMode[0] == 2 || TcpipPortTrackerMode[0] == 1 && TcpipProductType == 194 )
  {
    *(_DWORD *)(a1 + 19704) = 0;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"MaxLoopbackQueueLength",
         v24) >= 0 )
  {
    v18 = 15000;
    if ( (unsigned int)(v24[0] - 100) <= 0xF41DC )
    {
      v18 = v24[0];
    }
    *(_DWORD *)(a1 + 19736) = v18;
  }
  memset(v25, 255, sizeof(v25));
  LODWORD(v23) = 0;
  LODWORD(v22) = 0;
  LODWORD(v21) = 144;
  LODWORD(v20) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, v20, (__int64)v25, v21, 0LL, v22, 0LL, v23);
  if ( AllParameters >= 0 )
  {
    v16 = IppValidateGlobalRwParameters((int *)a1, (__int64)v25);
    AllParameters = v16;
    if ( v16 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        v19 = 39;
LABEL_37:
        WPP_SF_d(v11->Logger, v19, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, AllParameters);
      }
    }
    else
    {
      IppUpdateGlobalRwParameters(a1, (__int64)v25, v17, (unsigned int)v16);
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v19 = 40;
      goto LABEL_37;
    }
  }
  updated = IppLoopbackUpdateECs(a1, *(_DWORD *)(a1 + 19732), *(_BYTE *)(a1 + 19730));
  if ( updated >= 0 )
  {
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12);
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
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, updated);
    }
  }
  return (unsigned int)updated;
}
