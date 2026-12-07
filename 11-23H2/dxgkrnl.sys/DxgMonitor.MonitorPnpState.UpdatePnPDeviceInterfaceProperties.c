/*
 * XREFs of ?UpdatePnPDeviceInterfaceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall DxgMonitor::MonitorPnpState::UpdatePnPDeviceInterfaceProperties(DxgMonitor::MonitorPnpState *this)
{
  int v1; // ebx
  UNICODE_STRING *v3; // rsi
  NTSTATUS result; // eax
  NTSTATUS v5; // eax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  char Data; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    return STATUS_NOT_FOUND;
  }
  v3 = (UNICODE_STRING *)((char *)this + 48);
  if ( !*((_WORD *)this + 24) )
  {
    return STATUS_NOT_FOUND;
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, &Data);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  result = IoSetDeviceInterfacePropertyData(v3, &DEVPKEY_Monitor_AdapterLuid, 0, 0, 8u, 8u, &Data);
  if ( result >= 0 )
  {
    v5 = IoSetDeviceInterfacePropertyData(v3, &DEVPKEY_Monitor_TargetId, 0, 0, 7u, 4u, &v6);
    if ( v5 < 0 )
    {
      return v5;
    }
    return v1;
  }
  return result;
}
