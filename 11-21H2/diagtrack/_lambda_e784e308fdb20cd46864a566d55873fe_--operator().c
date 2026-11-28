/*
 * XREFs of _lambda_e784e308fdb20cd46864a566d55873fe_::operator() @ 0x1801EA35C
 * Callers:
 *     wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___ @ 0x1801E8EB4 (wil--details--lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___--_lambda_call__lambda_e784.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall lambda_e784e308fdb20cd46864a566d55873fe_::operator()(void ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
  void **v7; // rax
  __int64 v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v15; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( 0x8E38E38E38E38E39uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 3) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = a1[1];
      v8 = 3 * v6;
      v9 = (void *)*((_QWORD *)*v7 + 3 * v6 + 1);
      if ( !v9 )
        break;
      operator delete[](v9);
      operator delete[](*((void **)*a1[1] + v8 + 2));
      v6 = ++v4;
      if ( v4 >= 0x8E38E38E38E38E39uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 3) )
        goto LABEL_11;
    }
    if ( *((_QWORD *)*v7 + 3 * v6 + 2) )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v15 = (const wchar_t *)"operator ()";
        v16 = (const wchar_t *)"knownTagsOut[i].description == nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          0LL,
          (unsigned __int8 *)&unk_18039A1E5,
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
