/*
 * XREFs of TxfConvertRmStartFailureStatusCode @ 0x1C005F328
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0s_EtwWriteTransfer @ 0x1C005E75C (McTemplateU0s_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x1C005E7CC (McTemplateU0sd_EtwWriteTransfer.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfConvertRmStartFailureStatusCode(__int64 a1, __int64 a2, int a3)
{
  unsigned int v7; // esi
  const EVENT_DESCRIPTOR *v8; // rdx
  int v9; // ecx
  int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 >= 0 )
    return (unsigned int)a3;
  switch ( a3 )
  {
    case -1072103418:
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25073;
      goto LABEL_55;
    case -1072103420:
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25081;
      goto LABEL_55;
    case -1072103376:
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25089;
      goto LABEL_55;
  }
  if ( (a3 & 0x1FF0000) == 0x1A0000 )
  {
    if ( a3 == -1072037879 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25097;
      goto LABEL_55;
    }
    goto LABEL_20;
  }
  if ( a3 == -1073741807 )
  {
LABEL_20:
    switch ( a3 )
    {
      case -1072037875:
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
        {
          goto LABEL_56;
        }
        v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25121;
        break;
      case -1072037858:
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
        {
          goto LABEL_56;
        }
        v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25113;
        break;
      case -1072037857:
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) == 0 )
        {
LABEL_56:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE1, 0x286232u);
          v7 = -31;
          goto LABEL_59;
        }
        v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25105;
        break;
      default:
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sd_EtwWriteTransfer(a1, &txfcallbacks_c25129, "TxfConvertRmStartFailureStatusCode", a3);
        }
        goto LABEL_56;
    }
LABEL_55:
    McTemplateU0s_EtwWriteTransfer(a1, v8);
    goto LABEL_56;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sd_EtwWriteTransfer(a1, &txfcallbacks_c25142, "TxfConvertRmStartFailureStatusCode", a3);
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)a3 < 0xFFFFFFED
    && a3 != -1073741802
    && (unsigned int)(a3 + 2147483643) > 1
    && a3 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x28625Du);
  }
  v7 = a3;
LABEL_59:
  if ( *(_DWORD *)(a2 + 8984) != a3 )
  {
    v9 = -2147221368;
    *(_DWORD *)(a2 + 8984) = a3;
    v10 = a3;
    if ( v7 != -31 )
      v9 = -1073479543;
    NtfsLogEvent(a1, &v10, 4LL, 0LL, v9, a3);
  }
  return v7;
}
