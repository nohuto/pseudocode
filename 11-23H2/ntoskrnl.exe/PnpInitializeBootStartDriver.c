/*
 * XREFs of PnpInitializeBootStartDriver
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeEarlyLaunchDrivers
 *     PnpLoadBootFilterDriver
 * Callees:
 *     IopInitializeBuiltinDriver
 *     memset
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDoPolicyCheck
 *     PnpNotifyEarlyLaunchImageLoad
 *     VfDriverInitStarting
 *     VfDriverInitSuccess
 */

__int64 __fastcall PnpInitializeBootStartDriver(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        DRIVER_INITIALIZE *a3,
        __int64 a4,
        __int64 *a5,
        unsigned __int8 a6,
        int a7,
        int a8,
        struct _DRIVER_OBJECT **a9)
{
  int v13; // ecx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // eax
  UNICODE_STRING v17; // xmm0
  __int64 v18; // rax
  __int128 v19; // xmm0
  int inited; // esi
  int v21; // ebx
  _QWORD v23[14]; // [rsp+38h] [rbp-51h] BYREF

  memset(v23, 0, 0x68uLL);
  v13 = 0;
  a8 = 0;
  if ( a7 )
  {
    if ( a4 )
    {
      v14 = *(_OWORD *)(a4 + 72);
      v15 = *(_OWORD *)(a4 + 176);
      HIDWORD(v23[0]) = *(_DWORD *)(a4 + 224) & 1;
      LODWORD(v23[11]) = *(_DWORD *)(a4 + 208);
      LODWORD(v23[12]) = *(_DWORD *)(a4 + 216);
      v23[9] = *(_QWORD *)(a4 + 192);
      v16 = *(_DWORD *)(a4 + 212);
      *(_OWORD *)&v23[1] = v14;
      HIDWORD(v23[11]) = v16;
      v17 = *a2;
      HIDWORD(v23[12]) = *(_DWORD *)(a4 + 220);
      v18 = *(_QWORD *)(a4 + 200);
      *(UNICODE_STRING *)&v23[3] = v17;
      v23[10] = v18;
      v19 = *(_OWORD *)(a4 + 160);
      *(_OWORD *)&v23[7] = v15;
      *(_OWORD *)&v23[5] = v19;
    }
    else
    {
      *(_OWORD *)&v23[1] = *(_OWORD *)a1;
    }
    PnpNotifyEarlyLaunchImageLoad((__int64)v23, (__int64)&a8);
    v13 = a8;
  }
  if ( PnpDoPolicyCheck(v13, 1) || !a7 )
  {
    inited = VfDriverInitStarting();
    PnpDiagnosticTraceObject(&KMPnPEvt_BootInit_Start, a1);
    v21 = IopInitializeBuiltinDriver(a1, a2, a3, a4, a6, a9);
    PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_BootInit_Stop, a1, v21);
    if ( v21 >= 0 )
    {
      VfDriverInitSuccess(inited, a5);
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v21;
}
