/*
 * XREFs of DrvSetMonitorsDimState
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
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

void __fastcall DrvSetMonitorsDimState(__int64 a1, __int128 *a2)
{
  char v3; // r15
  __int64 i; // rdi
  __int64 DxgkWin32kInterface; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rbx
  __int128 v7; // xmm0
  unsigned int j; // esi
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-39h] BYREF
  PVOID Object; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-21h]
  PVOID P; // [rsp+70h] [rbp-19h]
  unsigned int v14; // [rsp+78h] [rbp-11h] BYREF
  __int128 v15; // [rsp+80h] [rbp-9h] BYREF
  int v16; // [rsp+90h] [rbp+7h]
  _BYTE InputBuffer[20]; // [rsp+98h] [rbp+Fh] BYREF

  v3 = a1;
  for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1264LL); i; i = *(_QWORD *)(i + 128) )
  {
    v12 = 0;
    P = 0LL;
    EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
      (EnsureMonitorDevices *)v11,
      (struct tagGRAPHICS_DEVICE *)i);
    for ( j = 0; j < v12; ++j )
    {
      v16 = 0;
      v15 = 0LL;
      EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v11, j, (struct tagVIDEO_MONITOR_DEVICE *)&v15);
      DeviceObject = 0LL;
      Object = 0LL;
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      if ( (*(int (__fastcall **)(__int64, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxgkWin32kInterface + 456))(
             i + 240,
             DWORD1(v15),
             &Object,
             &DeviceObject) >= 0 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
        *(_OWORD *)InputBuffer = 0LL;
        v7 = *a2;
        InputBuffer[0] = v3;
        *(_OWORD *)&InputBuffer[4] = v7;
        GreDeviceIoControlImpl(AttachedDeviceReference, 0x2324D7u, InputBuffer, 0x14u, 0LL, 0, &v14, 1u, 0);
        ObfDereferenceObject(AttachedDeviceReference);
        ObfDereferenceObject(Object);
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
}
