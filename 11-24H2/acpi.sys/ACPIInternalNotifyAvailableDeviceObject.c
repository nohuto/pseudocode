/*
 * XREFs of ACPIInternalNotifyAvailableDeviceObject
 * Callers:
 *     ACPIDispatchIrp
 * Callees:
 *     AcpiExternalAddBiosNameDeviceAssociation
 *     ACPIQueryDeviceBiosNameEx
 *     AMLIGetNSObjectNotifyFlag
 *     WPP_RECORDER_SF_sqL
 *     WPP_RECORDER_SF_sqSD
 */

__int64 __fastcall ACPIInternalNotifyAvailableDeviceObject(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+38h] [rbp-30h]
  UNICODE_STRING P; // [rsp+50h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 760);
  P = 0LL;
  if ( v2 && AMLIGetNSObjectNotifyFlag(v2) )
  {
    v3 = ACPIQueryDeviceBiosNameEx(*(_QWORD *)(a1 + 768), 1, &P);
    if ( v3 >= 0 )
    {
      v3 = AcpiExternalAddBiosNameDeviceAssociation((__int64)&P, *(_QWORD *)(a1 + 768));
      if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqSD(WPP_GLOBAL_Control->AutoLogContext, v4, v5, v6, MessageGuid, v9);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = v3;
      WPP_RECORDER_SF_sqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x14u,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
        "ACPIInternalNotifyAvailableDeviceObject",
        *(_QWORD *)(a1 + 768),
        v10);
    }
  }
  else
  {
    v3 = 0;
  }
  if ( P.Buffer )
  {
    ExFreePoolWithTag(P.Buffer, 'SpcA');
  }
  return (unsigned int)v3;
}
