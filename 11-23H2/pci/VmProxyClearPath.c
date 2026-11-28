/*
 * XREFs of VmProxyClearPath @ 0x1C007DF50
 * Callers:
 *     PciControl_DeviceControl @ 0x1C006B7F8 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     VmProxyGetPrefix @ 0x1C007E2D4 (VmProxyGetPrefix.c)
 *     VmProxyValidatePrefix @ 0x1C007E658 (VmProxyValidatePrefix.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C007E688 (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyClearPath(__int64 a1, __int64 a2, char a3)
{
  unsigned int *v5; // rsi
  unsigned int *v6; // rcx
  __int64 result; // rax
  int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // rcx
  __int64 Prefix; // rax
  _WORD *v12; // rcx
  __int64 Default; // rax

  v5 = 0LL;
  if ( !a3 )
    goto LABEL_5;
  v6 = *(unsigned int **)(a2 + 24);
  if ( !v6 || *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x10u )
    return 3221225485LL;
  v5 = v6 + 1;
  result = VmProxyValidatePrefix(v6 + 1, *v6);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v8 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a3 )
    {
      Prefix = VmProxyGetPrefix(a1, v5, 0LL);
      if ( !Prefix )
      {
        v8 = -1073741811;
        goto LABEL_14;
      }
      v12 = *(_WORD **)(Prefix + 16);
      if ( !v12 )
        goto LABEL_14;
      *v12 = 0;
      *(_DWORD *)(Prefix + 24) = 2;
    }
    else
    {
      v9 = *(_WORD **)(a1 + 56);
      if ( !v9 )
        goto LABEL_14;
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      if ( !v10 )
        goto LABEL_14;
      *v9 = 0;
      *(_DWORD *)(a1 + 48) = 2;
    }
    v8 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v8 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0x11u, (__int64)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, v8);
    }
LABEL_14:
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v8;
  }
  return result;
}
