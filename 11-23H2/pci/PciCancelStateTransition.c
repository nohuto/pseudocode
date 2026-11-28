/*
 * XREFs of PciCancelStateTransition @ 0x1C004AB44
 * Callers:
 *     PciRcec_Start @ 0x1C002C3A0 (PciRcec_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C006A460 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C006A480 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C006BAC0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C006BAE0 (PciDevice_CancelStop.c)
 *     PciRcec_CancelRemove @ 0x1C007AA80 (PciRcec_CancelRemove.c)
 *     PciRcec_CancelStop @ 0x1C007AAB0 (PciRcec_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     PciGetDeviceExtensionIdentifier @ 0x1C0004ABC (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqL @ 0x1C0004BE8 (WPP_RECORDER_SF_sqL.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 Default; // rdi
  int v5; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-B8h]
  char v10[128]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  if ( v2 != 5 )
  {
    PciGetDeviceExtensionIdentifier(a1, a2, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_sqL(Default, v7, v8, 0xFu, v9, v10);
    }
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x10u, (__int64)&WPP_788a8cfb5c073d3f43f47efc9996aded_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v5;
    return 0LL;
  }
}
