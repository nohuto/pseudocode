/*
 * XREFs of VmProxyAddRemovePath @ 0x1C0076F48
 * Callers:
 *     PciControl_DeviceControl @ 0x1C006A354 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x1C0076D64 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x1C00777F0 (VmProxyRemovePath.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C007793C (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  struct _KEVENT *v8; // rsi
  _WORD *v9; // rdx
  int v10; // ebx
  unsigned __int16 v11; // di
  __int64 Default; // rax

  v3 = *(_DWORD **)(a2 + 24);
  v6 = *v3;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < (unsigned int)(*v3 + 4) )
    return (unsigned int)-1073741811;
  if ( (v6 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = v6 >> 1;
  if ( v7 < 5 || *((_WORD *)v3 + v7 + 1) )
    return (unsigned int)-1073741811;
  KeEnterCriticalRegion();
  v8 = (struct _KEVENT *)(a1 + 8);
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v9 = v3 + 1;
  if ( a3 )
  {
    v10 = VmProxyAddPath(a1, v9);
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        goto LABEL_19;
      }
      v11 = 14;
      goto LABEL_18;
    }
  }
  else
  {
    v10 = VmProxyRemovePath(a1, v9);
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        goto LABEL_19;
      }
      v11 = 15;
      goto LABEL_18;
    }
  }
  v10 = VmProxyWriteDevicePathsToRegistry(a1);
  if ( v10 >= 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v11 = 16;
LABEL_18:
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_d(Default, 2u, 1u, v11, (__int64)&WPP_d242c87afcd935ca33c9b3510b6d6e4d_Traceguids, v10);
  }
LABEL_19:
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
