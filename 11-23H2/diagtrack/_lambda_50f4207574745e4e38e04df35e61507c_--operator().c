/*
 * XREFs of _lambda_50f4207574745e4e38e04df35e61507c_::operator() @ 0x1801F5478
 * Callers:
 *     wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___ @ 0x1801F4B60 (wil--details--lambda_call__lambda_50f4207574745e4e38e04df35e61507c___--_lambda_call__lambda_50f4.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall lambda_50f4207574745e4e38e04df35e61507c_::operator()(void ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  void **v7; // rax
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v15; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = a1[1];
      v8 = 32 * v6;
      v9 = *(void **)((char *)*v7 + v8);
      if ( !v9 )
        break;
      operator delete[](v9);
      operator delete[](*(void **)((char *)*a1[1] + v8 + 8));
      v6 = ++v4;
      if ( v4 >= 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4) )
        goto LABEL_11;
    }
    if ( *(_QWORD *)((char *)*v7 + v8 + 8) )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v15 = (const wchar_t *)"operator ()";
        v16 = (const wchar_t *)"binaryStatsOut[i].friendlyModuleName == nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          0LL,
          (int)&unk_1803E0486,
          a3,
          a4,
          &v16,
          &v15);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11, v10, v12, v13);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
LABEL_11:
  operator delete[](*a1[1]);
}
