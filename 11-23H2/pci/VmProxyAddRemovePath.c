/*
 * XREFs of VmProxyAddRemovePath @ 0x1C007DD3C
 * Callers:
 *     PciControl_DeviceControl @ 0x1C006B7F8 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x1C007DB30 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x1C007E4D0 (VmProxyRemovePath.c)
 *     VmProxyValidatePrefix @ 0x1C007E658 (VmProxyValidatePrefix.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C007E688 (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3, char a4)
{
  _DWORD *v4; // r10
  unsigned int v7; // edx
  unsigned int v8; // ecx
  _WORD *v9; // rsi
  __int64 v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v15; // ecx
  unsigned __int16 v16; // di
  __int64 Default; // rax

  v4 = *(_DWORD **)(a2 + 24);
  if ( !v4 )
    return (unsigned int)-1073741811;
  v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( a3 )
  {
    if ( v7 >= 0x14 )
    {
      v8 = v4[4];
      v9 = v4 + 5;
      v11 = *v4;
      v10 = (__int64)(v4 + 1);
      v12 = v8 + 20;
      goto LABEL_5;
    }
    return (unsigned int)-1073741811;
  }
  if ( v7 < 4 )
    return (unsigned int)-1073741811;
  v8 = *v4;
  v9 = v4 + 1;
  v10 = 0LL;
  v11 = 0;
  v12 = *v4 + 4;
LABEL_5:
  if ( v7 < v12 )
    return (unsigned int)-1073741811;
  if ( (v8 & 1) != 0 )
    return (unsigned int)-1073741811;
  v15 = v8 >> 1;
  if ( v15 < 5 || v9[v15 - 1] )
    return (unsigned int)-1073741811;
  if ( !v10 || (v13 = VmProxyValidatePrefix(v10, v11), v13 >= 0) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a4 )
    {
      v13 = VmProxyAddPath(a1, v9, v10);
      if ( v13 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          goto LABEL_29;
        }
        v16 = 14;
LABEL_28:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_d(Default, 2u, 1u, v16, (__int64)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, v13);
LABEL_29:
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return (unsigned int)v13;
      }
    }
    else
    {
      v13 = VmProxyRemovePath(a1, v9, v10);
      if ( v13 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          goto LABEL_29;
        }
        v16 = 15;
        goto LABEL_28;
      }
    }
    v13 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v13 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      goto LABEL_29;
    }
    v16 = 16;
    goto LABEL_28;
  }
  return (unsigned int)v13;
}
