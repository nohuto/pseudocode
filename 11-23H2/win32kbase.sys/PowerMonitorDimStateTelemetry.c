/*
 * XREFs of ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U3@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@44443@Z
 *     _tlgKeywordOn
 *     TlgAggregateFlush
 */

void __fastcall PowerMonitorDimStateTelemetry(struct _DIM_UNDIM_TELEMETRY_DATA *a1)
{
  __int64 v2; // rcx
  char v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  bool v7; // [rsp+60h] [rbp-20h] BYREF
  bool v8[3]; // [rsp+61h] [rbp-1Fh] BYREF
  int v9; // [rsp+64h] [rbp-1Ch] BYREF
  int v10; // [rsp+68h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h] BYREF
  char v13; // [rsp+B8h] [rbp+38h] BYREF
  char v14; // [rsp+C0h] [rbp+40h] BYREF
  char v15; // [rsp+C8h] [rbp+48h] BYREF

  if ( (unsigned int)dword_1C0279098 > 5 && tlgKeywordOn((__int64)&dword_1C0279098, 0x400000000100LL) )
  {
    v2 = *(unsigned int *)(SGDGetUserSessionState(a1) + 3080);
    v7 = gfSwitchInProgress != 0;
    v13 = *((_BYTE *)a1 + 6);
    v3 = *((_BYTE *)a1 + 5);
    v8[0] = gProtocolType == 0;
    v14 = v3;
    v15 = *((_BYTE *)a1 + 4);
    v10 = *(_DWORD *)a1;
    v9 = v2;
    v11 = 16779264LL;
    v12 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v2,
      byte_1C024CD36,
      v4,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)v8,
      (__int64)&v7,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v9);
  }
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 792) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v5) + 792) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 36000000000LL;
  }
  v6 = *(_QWORD *)(SGDGetUserSessionState(v5) + 792);
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > v6 )
  {
    *(_QWORD *)(SGDGetUserSessionState(v6) + 792) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 36000000000LL;
    TlgAggregateFlush();
  }
}
