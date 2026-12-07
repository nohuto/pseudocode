/*
 * XREFs of PciCancelStateTransition
 * Callers:
 *     PciBus_CancelRemove
 *     PciBus_CancelStop
 *     PciBus_QueryDeviceRelations
 *     PciBus_Start
 *     PciDevice_CancelRemove
 *     PciDevice_CancelStop
 *     PciDeviceStartWorker
 *     PciRcec_CancelRemove
 *     PciRcec_CancelStop
 *     PciRcec_Start
 * Callees:
 *     __security_check_cookie
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2)
{
  int v2; // esi
  RECORDER_LOG Default; // rdi
  int v5; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  char v10[128]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 864);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  if ( v2 != 5 )
  {
    PciGetDeviceExtensionIdentifier(a1, a2, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_sqL(Default, v7, v8, 0xFu, MessageGuid, v10);
    }
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x10u, (LPGUID)&WPP_788a8cfb5c073d3f43f47efc9996aded_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v5;
    return 0LL;
  }
}
