/*
 * XREFs of Controller_TelemetryReportWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_InitiateRecovery
 *     Controller_TelemetryReport
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

LONG __fastcall Controller_TelemetryReportWorker(__int64 a1)
{
  ULONG v1; // edi
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // rbx
  KIRQL v6; // al
  __int64 *v7; // rcx
  unsigned int v8; // r13d
  NTSTATUS v9; // eax
  PDEVICE_OBJECT *Pool2; // rax
  const void **v11; // r14
  NTSTATUS v12; // eax
  __int64 *i; // rsi
  const void **v14; // rcx
  __int64 *v15; // rax
  __int64 *v17; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-8h]
  ULONG ActualNumberDeviceObjects; // [rsp+88h] [rbp+48h] BYREF
  ULONG j; // [rsp+90h] [rbp+50h] BYREF

  v1 = 0;
  j = 0;
  v17 = 0LL;
  ActualNumberDeviceObjects = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3048))(WdfDriverGlobals, a1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1C0065428);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00650E0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v4 + 72), 4u, 4u, 0xE3u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  KeWaitForSingleObject((PVOID)(v5 + 24), Executive, 0, 0, 0LL);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 16));
  v7 = *(__int64 **)v5;
  if ( *(_QWORD *)v5 == v5 )
  {
    v18 = &v17;
    v17 = (__int64 *)&v17;
  }
  else
  {
    v17 = *(__int64 **)v5;
    v18 = *(_QWORD **)(v5 + 8);
    v7[1] = (__int64)&v17;
    *v18 = &v17;
    *(_QWORD *)(v5 + 8) = v5;
    *(_QWORD *)v5 = v5;
  }
  v8 = *(_DWORD *)(v5 + 80);
  *(_DWORD *)(v5 + 80) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 16), v6);
  v9 = IoEnumerateDeviceObjectList(g_UsbXhciDriverObject, 0LL, 0, &ActualNumberDeviceObjects);
  if ( v9 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (PDEVICE_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * ActualNumberDeviceObjects, 'ICHX');
    v11 = (const void **)Pool2;
    if ( Pool2 )
    {
      v12 = IoEnumerateDeviceObjectList(g_UsbXhciDriverObject, Pool2, 8 * ActualNumberDeviceObjects, &j);
      if ( v12 >= 0 )
      {
        for ( i = v17; &v17 != (__int64 **)i; i = (__int64 *)*i )
        {
          Controller_TelemetryReport(v4, v5, (__int64)i, v11, ActualNumberDeviceObjects);
        }
        for ( j = 0; j < ActualNumberDeviceObjects; v1 = j )
        {
          ObfDereferenceObject((PVOID)v11[v1]);
          ++j;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v4 + 72),
          2u,
          4u,
          0xE6u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v12);
      }
      v14 = v11;
      goto LABEL_21;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 72), 2u, 4u, 0xE5u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v4 + 72), 2u, 4u, 0xE4u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v9);
  }
  while ( 1 )
  {
    v14 = (const void **)v17;
    if ( v17 == (__int64 *)&v17 )
    {
      break;
    }
    if ( (__int64 **)v17[1] != &v17 || (v15 = (__int64 *)*v17, *(__int64 **)(*v17 + 8) != v17) )
    {
      __fastfail(3u);
    }
    v17 = (__int64 *)*v17;
    v15[1] = (__int64)&v17;
LABEL_21:
    ExFreePoolWithTag(v14, 'ICHX');
  }
  Controller_InitiateRecovery((_QWORD *)v4, v5, v8);
  return KeReleaseMutex((PRKMUTEX)(v5 + 24), 0);
}
