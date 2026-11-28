/*
 * XREFs of PciCommitStateTransition @ 0x1C004C58C
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Remove @ 0x1C002C210 (PciRcec_Remove.c)
 *     PciRcec_Start @ 0x1C002C3A0 (PciRcec_Start.c)
 *     PciRcec_Stop @ 0x1C002C430 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x1C002C480 (PciRcec_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C006A650 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C006A6A0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C006C040 (PciDevice_Stop.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x1C0004ABC (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqL @ 0x1C0004BE8 (WPP_RECORDER_SF_sqL.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  __int64 Default; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-B8h]
  char v9[128]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 864);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  PciGetDeviceExtensionIdentifier(a1, a2, v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_sqL(Default, v5, v6, 0xEu, v8, v9);
  }
  result = v2;
  *(_DWORD *)(a1 + 4) = v2;
  return result;
}
