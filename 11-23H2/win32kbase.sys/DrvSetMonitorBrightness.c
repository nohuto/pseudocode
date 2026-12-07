/*
 * XREFs of DrvSetMonitorBrightness
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvSetMonitorBrightness(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _BYTE *a5, char a6)
{
  int v8; // ebx
  unsigned int i; // edi
  struct tagGRAPHICS_DEVICE *v10; // rdx
  unsigned int j; // ebx
  __int64 DxgkWin32kInterface; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // r14
  unsigned int InputBuffer; // [rsp+50h] [rbp-49h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-41h] BYREF
  PVOID Object; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h]
  unsigned int v21; // [rsp+80h] [rbp-19h] BYREF
  __int128 v22; // [rsp+88h] [rbp-11h] BYREF
  int v23; // [rsp+98h] [rbp-1h]

  v8 = -1073741823;
  if ( !gProtocolType )
  {
    WdLogSingleEntry2(4LL, a1, a2);
    *a5 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
    {
      v10 = *(struct tagGRAPHICS_DEVICE **)(*(_QWORD *)(56LL * i + a1 + 40) + 2552LL);
      v19 = 0;
      P = 0LL;
      EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v18, v10);
      for ( j = 0; j < v19; ++j )
      {
        v23 = 0;
        v22 = 0LL;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v18, j, (struct tagVIDEO_MONITOR_DEVICE *)&v22);
        if ( (v22 & 1) != 0 )
        {
          DeviceObject = 0LL;
          Object = 0LL;
          InputBuffer = 0;
          if ( !a6 || (_BYTE)v23 )
          {
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
            if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxgkWin32kInterface + 456))(
                   (char *)&v22 + 8,
                   DWORD1(v22),
                   &Object,
                   &DeviceObject) >= 0 )
            {
              InputBuffer = a2;
              AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
              if ( (int)GreDeviceIoControlImpl(
                          AttachedDeviceReference,
                          0x232433u,
                          &InputBuffer,
                          4u,
                          0LL,
                          0,
                          &v21,
                          1u,
                          0) >= 0
                && (_BYTE)v23 )
              {
                *a5 = 1;
              }
              ObfDereferenceObject(AttachedDeviceReference);
              ObfDereferenceObject(Object);
            }
          }
        }
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    v8 = 0;
  }
  WdLogSingleEntry1(5LL, v8);
  return (unsigned int)v8;
}
