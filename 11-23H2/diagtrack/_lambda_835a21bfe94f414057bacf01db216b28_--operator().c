/*
 * XREFs of _lambda_835a21bfe94f414057bacf01db216b28_::operator() @ 0x1801F5E58
 * Callers:
 *     wil::details::lambda_call__lambda_835a21bfe94f414057bacf01db216b28___::_lambda_call__lambda_835a21bfe94f414057bacf01db216b28___ @ 0x1801F4CB0 (wil--details--lambda_call__lambda_835a21bfe94f414057bacf01db216b28___--_lambda_call__lambda_835a.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall lambda_835a21bfe94f414057bacf01db216b28_::operator()(void ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
  void **v7; // rax
  __int64 v8; // rbx
  char *v9; // rdx
  void *v10; // rcx
  __int64 v11; // rdx
  Microsoft::Diagnostics::LifetimeManager *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v16; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v17; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( 0xF0F0F0F0F0F0F0F1uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = a1[1];
      v8 = 104 * v6;
      v9 = (char *)*v7;
      v10 = *(void **)((char *)*v7 + v8 + 24);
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
    if ( *(_QWORD *)&v9[v8 + 32]
      || *(_QWORD *)&v9[v8 + 40]
      || *(_QWORD *)&v9[v8 + 80]
      || *(_QWORD *)&v9[v8 + 88]
      || *(_QWORD *)&v9[v8 + 96]
      || *(_QWORD *)&v9[v8 + 48]
      || *(_QWORD *)&v9[v8 + 64] )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v16 = (const wchar_t *)"operator ()";
        v17 = (const wchar_t *)"recordsOut[i].providerGroupGuid == nullptr && recordsOut[i].producerName == nullptr && re"
                               "cordsOut[i].extra1 == nullptr && recordsOut[i].extra2 == nullptr && recordsOut[i].extra3 "
                               "== nullptr && recordsOut[i].privacyTags == nullptr && recordsOut[i].categoryIds == nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          0LL,
          (int)&unk_1803E0486,
          a3,
          a4,
          &v17,
          &v16);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v12, v11, v13, v14);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
LABEL_17:
  operator delete[](*a1[1]);
}
