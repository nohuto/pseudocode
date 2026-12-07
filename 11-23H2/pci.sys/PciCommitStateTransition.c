/*
 * XREFs of PciCommitStateTransition
 * Callers:
 *     PciBus_Remove
 *     PciBus_Start
 *     PciBus_Stop
 *     PciBus_SurpriseRemoval
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciRcec_Remove
 *     PciRcec_Start
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     __security_check_cookie
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  RECORDER_LOG Default; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-B8h]
  char v9[128]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 864);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  PciGetDeviceExtensionIdentifier(a1, a2, v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_sqL(Default, v5, v6, 0xEu, v8, v9);
  }
  result = v2;
  *(_DWORD *)(a1 + 4) = v2;
  return result;
}
