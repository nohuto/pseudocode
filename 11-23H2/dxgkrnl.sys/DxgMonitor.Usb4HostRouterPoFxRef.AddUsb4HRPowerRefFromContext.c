/*
 * XREFs of ?AddUsb4HRPowerRefFromContext@Usb4HostRouterPoFxRef@DxgMonitor@@SAJPEAUUSB4_POFXREF_CONTEXT@@@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRef@DxgMonitor@@QEAAJPEAUUSB4_POFXREF_CONTEXT@@@Z
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DxgMonitor::Usb4HostRouterPoFxRef::AddUsb4HRPowerRefFromContext(struct USB4_POFXREF_CONTEXT *a1)
{
  unsigned int v1; // r8d
  int v3; // eax
  __int64 v4; // rcx
  signed int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r8
  bool v8; // zf
  __int64 v9; // rcx
  ULONG v10; // eax
  unsigned int v11; // r8d
  ULONG v13[2]; // [rsp+20h] [rbp-58h]
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-40h] BYREF
  LARGE_INTEGER *p_Interval; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+60h] [rbp-18h]
  int v18; // [rsp+64h] [rbp-14h]

  v1 = *((_DWORD *)a1 + 6);
  if ( v1 )
  {
    DxgkLogCodePointPacket(0x7Du, 0, v1, 0, *(_QWORD *)((char *)a1 + 28));
  }
  if ( g_DbgUsb4MonitorPowerOnDelayInSeconds )
  {
    Interval.QuadPart = -10000000LL * g_DbgUsb4MonitorPowerOnDelayInSeconds;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v3 = PoFxAddComponentRelation(
         *(_QWORD *)a1,
         *((unsigned int *)a1 + 2),
         *((_QWORD *)a1 + 2),
         (__int64)&GUID_SPM_DEFAULT);
  v5 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry3(2LL, v3, *(_QWORD *)a1, *((unsigned int *)a1 + 2));
  }
  else
  {
    v6 = WdLogNewEntry5_WdTrace(v4);
    v8 = bTracingEnabled == 0;
    *(_QWORD *)(v6 + 24) = *(_QWORD *)a1;
    v9 = *((unsigned int *)a1 + 2);
    *(_QWORD *)(v6 + 32) = v9;
    if ( !v8 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      v13[0] = 0;
      McTemplateK0pqq_EtwWriteTransfer(v9, &Dxgk_ReportPowerComponentState, v7, 0LL, *(_QWORD *)v13, 1);
    }
    PoFxActivateComponent(*(POHANDLE *)a1, *((_DWORD *)a1 + 2), 1u);
    if ( (unsigned int)dword_1C013F8A8 > 5 && tlgKeywordOn((__int64)&dword_1C013F8A8, 0x8000LL) )
    {
      v10 = *((_DWORD *)a1 + 2);
      v18 = 0;
      Interval.LowPart = v10;
      v17 = 4;
      p_Interval = &Interval;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C013F8A8,
        (unsigned __int8 *)dword_1C00AAE5E,
        0LL,
        0LL,
        3u,
        &v15);
    }
  }
  v11 = *((_DWORD *)a1 + 6);
  if ( v11 || v5 < 0 )
  {
    DxgkLogCodePointPacket(0x7Du, 1u, v11, v5, *(_QWORD *)((char *)a1 + 28));
  }
  return (unsigned int)v5;
}
