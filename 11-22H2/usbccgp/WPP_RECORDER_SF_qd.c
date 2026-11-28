/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0008C40
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006D20 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007DC0 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00089A0 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BB60 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D6C4 (CompleteFunctionIdleIrp.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001191C (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C0012520 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0013098 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C0013928 (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C00151D0 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C00152C0 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C001624C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016678 (SubmitParentIdleIrp.c)
 *     AllocateDeviceIFRLog @ 0x1C00247F0 (AllocateDeviceIFRLog.c)
 *     CreateStaticFunctionPDOs @ 0x1C0024B40 (CreateStaticFunctionPDOs.c)
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0025C80 (GetIdleTimeoutPeriodFromRegistry.c)
 *     InstallExtPropDesc @ 0x1C0027180 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028A90 (GetDeviceText.c)
 *     FreeFunctionPDOResources @ 0x1C002B614 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = (char *)WPP_GLOBAL_Control + 80 * v7;
    if ( (unsigned __int8)v12[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
        *((_QWORD *)v12 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v13, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
