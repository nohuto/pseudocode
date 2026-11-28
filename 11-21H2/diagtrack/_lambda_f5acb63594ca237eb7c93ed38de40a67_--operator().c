/*
 * XREFs of _lambda_f5acb63594ca237eb7c93ed38de40a67_::operator() @ 0x1801EA6A4
 * Callers:
 *     wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___ @ 0x1801E8ED4 (wil--details--lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___--_lambda_call__lambda_f5ac.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall lambda_f5acb63594ca237eb7c93ed38de40a67_::operator()(void ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // r8
  void **v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v17; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v18; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( 0xF0F0F0F0F0F0F0F1uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = a1[1];
      v8 = 104 * v6;
      v9 = *v7;
      v10 = (void *)*((_QWORD *)*v7 + 13 * v6 + 3);
      if ( !v10 )
        break;
      operator delete[](v10);
      operator delete[](*(void **)((char *)*a1[1] + v8 + 32));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 40));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 80));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 88));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 96));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 48));
      operator delete[](*(void **)((char *)*a1[1] + v8 + 64));
      v6 = ++v4;
      if ( v4 >= 0xF0F0F0F0F0F0F0F1uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4) )
        goto LABEL_17;
    }
    if ( v9[(unsigned __int64)v8 / 8 + 4]
      || (v11 = 13 * v6, v9[13 * v6 + 5])
      || v9[v11 + 10]
      || v9[v11 + 11]
      || v9[v11 + 12]
      || v9[v11 + 6]
      || v9[v11 + 8] )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v17 = (const wchar_t *)"operator ()";
        v18 = (const wchar_t *)"recordsOut[i].providerGroupGuid == nullptr && recordsOut[i].producerName == nullptr && re"
                               "cordsOut[i].extra1 == nullptr && recordsOut[i].extra2 == nullptr && recordsOut[i].extra3 "
                               "== nullptr && recordsOut[i].privacyTags == nullptr && recordsOut[i].categoryIds == nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          0LL,
          (unsigned __int8 *)&unk_18039A1E5,
          v6,
          a4,
          &v18,
          &v17);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13, v12, v14, v15);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
LABEL_17:
  operator delete[](*a1[1]);
}
