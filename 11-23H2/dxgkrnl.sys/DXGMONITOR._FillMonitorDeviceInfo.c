/*
 * XREFs of ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 *     MonitorFillMonitorDeviceInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall DXGMONITOR::_FillMonitorDeviceInfo(DXGMONITOR *this, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  int v2; // ebx
  int v5; // esi
  __int64 v6; // r14
  int v7; // eax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 1;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = *(_QWORD *)(*((_QWORD *)this + 27) + 160LL);
  if ( !v6 )
  {
    return 3223126017LL;
  }
  v9[0] = 0x800000LL;
  v9[1] = a2->monitorFriendlyDeviceName;
  memset(a2->monitorFriendlyDeviceName, 0, sizeof(a2->monitorFriendlyDeviceName));
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 104LL))(v6, v9);
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(7LL, v7);
    v5 = 0;
  }
  a2->flags.value = v5 | a2->flags.value & 0xFFFFFFFE;
  if ( (*(int (__fastcall **)(__int64, UINT16 *, UINT16 *))(*(_QWORD *)v6 + 112LL))(
         v6,
         &a2->edidManufactureId,
         &a2->edidProductCodeId) >= 0 )
  {
    v2 = 4;
  }
  a2->flags.value = v2 | a2->flags.value & 0xFFFFFFFB;
  return 0LL;
}
