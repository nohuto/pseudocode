/*
 * XREFs of HidpCallDriver @ 0x1C0003950
 * Callers:
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F060 (HidpFdoSendIdleIrpWorker.c)
 *     HidpCallDriverAsynchronous @ 0x1C0018A34 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDefault @ 0x1C0018A6C (HidpIrpMajorDefault.c)
 *     ReadPolledDevice @ 0x1C001E554 (ReadPolledDevice.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 *     HidpCallDriverSynchronous @ 0x1C0038B20 (HidpCallDriverSynchronous.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C00070C0 (WPP_RECORDER_SF_qqcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // esi

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v8 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  if ( *(_BYTE *)(v6 + 24) )
    v6 = *(_QWORD *)(v6 + 96);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v6 + 704),
        v7,
        4,
        11,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        *(_QWORD *)(v6 + 32),
        v2,
        v5,
        v8);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        4,
        12,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
    }
  }
  return v8;
}
