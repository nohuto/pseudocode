/*
 * XREFs of PciCancelStateTransition @ 0x1C0053280
 * Callers:
 *     PciRcec_Start @ 0x1C0028D30 (PciRcec_Start.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C0069130 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0069150 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C006A5E0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C006A600 (PciDevice_CancelStop.c)
 *     PciRcec_CancelRemove @ 0x1C0074DF0 (PciRcec_CancelRemove.c)
 *     PciRcec_CancelStop @ 0x1C0074E20 (PciRcec_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C000790C (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rdi
  int v5; // eax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xFu, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids, a1, a2);
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x10u, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x11u, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids);
    }
    return 0LL;
  }
}
