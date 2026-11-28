/*
 * XREFs of PciBeginStateTransition @ 0x1C004C660
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Start @ 0x1C002C170 (PciRcec_Start.c)
 *     PciRcec_SurpriseRemoval @ 0x1C002C250 (PciRcec_SurpriseRemoval.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 *     PciBus_QueryRemove @ 0x1C006A480 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C006A4A0 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C006A650 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C006BB70 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C006BBF0 (PciDevice_QueryStop.c)
 *     PciRcec_QueryRemove @ 0x1C007AAC0 (PciRcec_QueryRemove.c)
 *     PciRcec_QueryStop @ 0x1C007AAF0 (PciRcec_QueryStop.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x1C0004ABC (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqLL @ 0x1C0004CC4 (WPP_RECORDER_SF_sqLL.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_LL @ 0x1C002C8C4 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLd @ 0x1C002C994 (WPP_RECORDER_SF_LLd.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 Default; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned __int16 v12; // r9
  int v13; // [rsp+20h] [rbp-D8h]
  char v14[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  PciGetDeviceExtensionIdentifier(a1, a2, v14);
  if ( (_DWORD)v2 != 5
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_sqLL(Default, v5, v6, v7, v13, v14);
  }
  v8 = *(int *)(a1 + 4);
  v9 = v8 + 6 * v2;
  v10 = PnpStateTransitionArray[v9];
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v10 == -1073741271 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return v10;
      }
      v12 = 11;
    }
    else
    {
      if ( v10 != -1073741808 )
        goto LABEL_10;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return v10;
      }
      v12 = 12;
    }
    WPP_RECORDER_SF_LL(Default, v9, v8, v12, v13);
    return v10;
  }
  *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
LABEL_10:
  if ( v10
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_LLd(Default, v9, v8, v7, v13);
  }
  return v10;
}
