/*
 * XREFs of PciCommitStateTransition @ 0x1C0052564
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciRcec_Remove @ 0x1C0028BA0 (PciRcec_Remove.c)
 *     PciRcec_Start @ 0x1C0028D30 (PciRcec_Start.c)
 *     PciRcec_Stop @ 0x1C0028DC0 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x1C0028E10 (PciRcec_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C0069350 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C00693A0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C000790C (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rax
  __int64 result; // rax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xEu, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids, a1, a2);
  }
  result = (unsigned __int8)a2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)a2;
  return result;
}
