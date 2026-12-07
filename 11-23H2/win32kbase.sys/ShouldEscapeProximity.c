/*
 * XREFs of ?ShouldEscapeProximity@@YAEXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@554@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall ShouldEscapeProximity(__int64 a1)
{
  char v1; // si
  unsigned __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-8h] BYREF
  char v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0;
  v2 = -1LL;
  v3 = SGDGetUserSessionState(a1);
  ++*(_DWORD *)(v3 + 776);
  SGDGetUserSessionState(v4);
  if ( *(_QWORD *)(SGDGetUserSessionState(v5) + 760) != -1LL )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= *(_QWORD *)(SGDGetUserSessionState(v6) + 760) )
    {
      LODWORD(v16) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 798);
    }
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(SGDGetUserSessionState(v7) + 760);
    if ( v2 < 0x1C9C380 )
    {
      v1 = 1;
      v8 = SGDGetUserSessionState(v6);
      ++*(_DWORD *)(v8 + 772);
      SGDGetUserSessionState(v9);
    }
  }
  if ( (unsigned int)dword_1C0279098 > 5 && tlgKeywordOn((__int64)&dword_1C0279098, 0x400000000000LL) )
  {
    v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v17 = *(_DWORD *)(SGDGetUserSessionState(v6) + 772);
    v18 = *(_DWORD *)(SGDGetUserSessionState(v17) + 768);
    v13 = *(_DWORD *)(SGDGetUserSessionState(v18) + 776);
    v14 = v2;
    v15 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v13,
      byte_1C024CF22,
      v10,
      v11,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  *(_QWORD *)(SGDGetUserSessionState(v6) + 760) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v1;
}
