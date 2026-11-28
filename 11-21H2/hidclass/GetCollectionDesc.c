/*
 * XREFs of GetCollectionDesc @ 0x1C000B290
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00058F4 (HidpCopyInputReportToUser.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C001DDD4 (ReadPolledDevice.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x1C00339B4 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned int v4; // r11d
  unsigned int v5; // eax

  v2 = *(_QWORD *)(a1 + 160);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v4 = *(_DWORD *)(a1 + 168);
  v5 = 0;
  if ( !v4 )
    goto LABEL_7;
  while ( *(unsigned __int8 *)(v2 + 40LL * v5 + 4) != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_7;
  }
  v3 = v2 + 40LL * v5;
  if ( !v3 )
LABEL_7:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
