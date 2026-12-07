/*
 * XREFs of SetContentOrientation
 * Callers:
 *     NtSetShellCursorState
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?OrientationToString@InputTraceLogging@@CAPEBDK@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendOrientationChanged
 */

char __fastcall SetContentOrientation(__int64 a1)
{
  int v1; // ebx
  __int64 MouseProcessor; // rax
  double v3; // xmm0_8
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  if ( !MouseProcessor )
  {
    return MouseProcessor;
  }
  *(_DWORD *)(MouseProcessor + 2784) = v1;
  if ( v1 != 1 )
  {
    switch ( v1 )
    {
      case 2:
        v3 = DOUBLE_1_570796326794897;
        goto LABEL_8;
      case 3:
        v3 = DOUBLE_3_141592653589793;
        goto LABEL_8;
      case 4:
        v3 = DOUBLE_4_71238898038469;
        goto LABEL_8;
    }
    LODWORD(v5) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5295);
  }
  v3 = 0.0;
LABEL_8:
  LOBYTE(MouseProcessor) = SendOrientationChanged(v3);
  if ( (unsigned int)dword_1C027F830 > 4 )
  {
    LOBYTE(MouseProcessor) = tlgKeywordOn((__int64)&dword_1C027F830, 64LL);
    if ( (_BYTE)MouseProcessor )
    {
      v5 = (__int64)InputTraceLogging::OrientationToString(v1);
      LOBYTE(MouseProcessor) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                                 (__int64)&dword_1C027F830,
                                 byte_1C02562FE,
                                 0LL,
                                 0LL,
                                 (void **)&v5);
    }
  }
  return MouseProcessor;
}
