/*
 * XREFs of GetReportIdentifier @ 0x1C000B37C
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00058F4 (HidpCopyInputReportToUser.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001BF30 (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  __int64 v3; // rbx
  unsigned int v5; // r9d
  __int64 v6; // r8
  unsigned __int8 *v7; // rdx

  v2 = *(_QWORD *)(a1 + 176);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_6;
  v5 = *(_DWORD *)(a1 + 184);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v7 = (unsigned __int8 *)(v2 + 8 * v6);
    if ( *v7 == a2 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_6;
  }
  v3 = v2 + 8 * v6;
  if ( !v7 )
LABEL_6:
    TraceLoggingGetReportIdentifierFailed(a1, a2);
  return v3;
}
