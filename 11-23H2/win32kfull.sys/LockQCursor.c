/*
 * XREFs of LockQCursor
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     xxxSetModernAppWindow
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LockQCursor(__int64 a1, struct tagCURSOR *a2)
{
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 396) & 0x200) != 0 )
  {
    LODWORD(v8) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 591);
  }
  if ( (unsigned int)dword_1C035F0A0 > 5 && tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
  {
    v8 = a1;
    v9 = (__int64)a2;
    v10 = (__int64)InputTraceLogging::CursorToString(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C035F0A0,
      byte_1C031F76E,
      v5,
      v6,
      (void **)&v10,
      (__int64)&v9,
      (__int64)&v8);
  }
  v7[1] = a2;
  v7[0] = a1 + 384;
  return HMAssignmentLock((__int64)v7, 1LL);
}
