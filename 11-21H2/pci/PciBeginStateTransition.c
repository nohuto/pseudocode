/*
 * XREFs of PciBeginStateTransition @ 0x1C00525F8
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciRcec_Start @ 0x1C0028D30 (PciRcec_Start.c)
 *     PciRcec_SurpriseRemoval @ 0x1C0028E10 (PciRcec_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 *     PciBus_QueryRemove @ 0x1C00691A0 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C00691C0 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C00693A0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C006A6E0 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C006A760 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_QueryRemove @ 0x1C0074E80 (PciRcec_QueryRemove.c)
 *     PciRcec_QueryStop @ 0x1C0074EB0 (PciRcec_QueryStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000790C (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0029430 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 Default; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // esi
  unsigned __int16 v9; // r9
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids, a1, v2);
  }
  v5 = *(int *)(a1 + 4);
  v6 = v5 + 6 * v2;
  v7 = PnpStateTransitionArray[v6];
  if ( (v7 & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
    goto LABEL_9;
  }
  if ( v7 != -1073741271 )
  {
    if ( v7 != -1073741808 )
      goto LABEL_9;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v7;
    if ( *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      goto LABEL_9;
    v9 = 12;
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v7;
  if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v9 = 11;
LABEL_23:
    WPP_RECORDER_SF_LL(Default, v6, v5, v9, v10);
  }
LABEL_9:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(v11) = v7;
    WPP_RECORDER_SF_d(Default, 4u, 2u, 0xDu, (__int64)&WPP_043667a5d0b03cdf824520766092d69a_Traceguids, v11);
  }
  return v7;
}
