/*
 * XREFs of DrvPVPGetFirstActiveMonitor
 * Callers:
 *     GetCertificateLengthAndMonitorPDO
 * Callees:
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvPVPGetFirstActiveMonitor(struct _UNICODE_STRING *a1, __int64 a2, PVOID *a3)
{
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 DxgkWin32kInterface; // rax
  unsigned int v9; // ebx
  PVOID Object; // [rsp+30h] [rbp-40h] BYREF
  char v11[8]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h]
  PVOID P; // [rsp+48h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  Object = 0LL;
  result = DrvGetDeviceFromNameAndValidateDevice(a1, UserMode, (struct tagGRAPHICS_DEVICE **)&Object);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
    (EnsureMonitorDevices *)v11,
    (struct tagGRAPHICS_DEVICE *)Object);
  v5 = v12;
  v6 = 0;
  if ( !v12 )
  {
LABEL_7:
    v9 = -1071774235;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v15 = 0;
    v14 = 0LL;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v11, v6, (struct tagVIDEO_MONITOR_DEVICE *)&v14);
    if ( (v14 & 1) != 0 )
    {
      break;
    }
LABEL_6:
    if ( ++v6 >= v5 )
    {
      goto LABEL_7;
    }
  }
  Object = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v7);
  if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, PVOID *))(DxgkWin32kInterface + 456))(
         (char *)&v14 + 8,
         DWORD1(v14),
         &Object,
         a3) < 0 )
  {
    v5 = v12;
    goto LABEL_6;
  }
  ObfReferenceObject(*a3);
  ObfDereferenceObject(Object);
  v9 = 0;
LABEL_8:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v9;
}
