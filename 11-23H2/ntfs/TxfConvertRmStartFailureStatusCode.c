/*
 * XREFs of TxfConvertRmStartFailureStatusCode @ 0x1C00626D4
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0s_EtwWriteTransfer @ 0x1C0061AF0 (McTemplateU0s_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x1C0061B60 (McTemplateU0sd_EtwWriteTransfer.c)
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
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
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25074;
      goto LABEL_55;
    case -1072103420:
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25082;
      goto LABEL_55;
    case -1072103376:
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25090;
      goto LABEL_55;
  }
  if ( (a3 & 0x1FF0000) == 0x1A0000 )
  {
    if ( a3 == -1072037879 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25098;
      goto LABEL_55;
    }
    if ( a3 == -1072037875 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25122;
      goto LABEL_55;
    }
    goto LABEL_21;
  }
  if ( a3 == -1073741807 )
  {
LABEL_21:
    if ( a3 == -1072037858 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
        goto LABEL_56;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25114;
    }
    else
    {
      if ( a3 != -1072037857 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sd_EtwWriteTransfer(a1, &txfcallbacks_c25130, "TxfConvertRmStartFailureStatusCode", a3);
        }
        goto LABEL_56;
      }
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) == 0 )
      {
LABEL_56:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE1, 0x286233u);
        v7 = -31;
        goto LABEL_59;
      }
      v8 = (const EVENT_DESCRIPTOR *)&txfcallbacks_c25106;
    }
LABEL_55:
    McTemplateU0s_EtwWriteTransfer(a1, v8);
    goto LABEL_56;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sd_EtwWriteTransfer(a1, &txfcallbacks_c25143, "TxfConvertRmStartFailureStatusCode", a3);
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)a3 < 0xFFFFFFED
    && a3 != -1073741802
    && (unsigned int)(a3 + 2147483643) > 1
    && a3 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x28625Eu);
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
