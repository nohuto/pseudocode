/*
 * XREFs of VmProxyClearPath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     VmProxyGetPrefix
 *     VmProxyValidatePrefix
 *     VmProxyWriteDevicePathsToRegistry
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyClearPath(__int64 a1, _IRP *a2, char a3)
{
  const wchar_t *v5; // rsi
  unsigned int *MasterIrp; // rcx
  __int64 result; // rax
  int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // rcx
  const wchar_t **Prefix; // rax
  const wchar_t *v12; // rcx
  RECORDER_LOG Default; // rax

  v5 = 0LL;
  if ( !a3 )
  {
    goto LABEL_5;
  }
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp || a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    return 3221225485LL;
  }
  v5 = (const wchar_t *)(MasterIrp + 1);
  result = VmProxyValidatePrefix((__int64)(MasterIrp + 1), *MasterIrp);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v8 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a3 )
    {
      Prefix = VmProxyGetPrefix(a1, v5, 0);
      if ( !Prefix )
      {
        v8 = -1073741811;
        goto LABEL_14;
      }
      v12 = Prefix[2];
      if ( !v12 )
      {
        goto LABEL_14;
      }
      *v12 = 0;
      *((_DWORD *)Prefix + 6) = 2;
    }
    else
    {
      v9 = *(_WORD **)(a1 + 56);
      if ( !v9 )
      {
        goto LABEL_14;
      }
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      if ( !v10 )
      {
        goto LABEL_14;
      }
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0x11u, (LPGUID)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, v8);
    }
LABEL_14:
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v8;
  }
  return result;
}
