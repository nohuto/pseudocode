/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C2680
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800C24C8 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253D8C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180254060 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180009F2C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180164264 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  DWORD v2; // esi
  DWORD dwLowDateTime; // r14d
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD v6; // r13d
  Microsoft::Diagnostics::TimeTriggerInst *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned int v13; // ebx
  DWORD v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _FILETIME v18; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+A0h] [rbp+48h] BYREF
  const wchar_t *v20; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+60h] BYREF

  v2 = -1;
  dwLowDateTime = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (_QWORD *)*((_QWORD *)this + 11);
  v5 = (_QWORD *)*v4;
  while ( 1 )
  {
    v6 = v2;
    if ( v5 == v4 )
      break;
    v7 = (Microsoft::Diagnostics::TimeTriggerInst *)v5[2];
    LODWORD(v20) = 0;
    pftDueTime.dwLowDateTime = 0;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(v7, (unsigned int *)&pftDueTime, (unsigned int *)&v20);
    if ( !pftDueTime.dwLowDateTime )
    {
      dwLowDateTime = 0;
      v2 = 0;
      break;
    }
    v5 = (_QWORD *)*v5;
    v2 = pftDueTime.dwLowDateTime + (_DWORD)v20;
    if ( pftDueTime.dwLowDateTime + (unsigned int)v20 < pftDueTime.dwLowDateTime )
      v2 = -1;
    if ( v2 >= v6 )
      v2 = v6;
    if ( pftDueTime.dwLowDateTime < dwLowDateTime )
      dwLowDateTime = pftDueTime.dwLowDateTime;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( v2 < dwLowDateTime )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      pftDueTime = (_FILETIME)"RecalculateNextWakeup";
      v20 = (const wchar_t *)"latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v8,
        (int)&unk_1803E353E,
        v9,
        v10,
        &v20,
        (const wchar_t **)&pftDueTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( dwLowDateTime )
  {
    if ( dwLowDateTime == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( (unsigned int)dword_18044F228 > 5 && (qword_18044F238 & 2) != 0 && (qword_18044F240 & 2) == qword_18044F240 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_18044F228,
          byte_1803F2CC7);
    }
    else
    {
      v13 = 32;
      v14 = v2 - dwLowDateTime;
      if ( dwLowDateTime > 0x20 )
        v13 = dwLowDateTime;
      GetSystemTimeAsFileTime(&pftDueTime);
      *(_QWORD *)&pftDueTime += 10000LL * v13;
      v18 = pftDueTime;
      if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 2LL) )
      {
        v21 = v16;
        v22 = 10000LL * v13;
        pftDueTime.dwLowDateTime = v14;
        LODWORD(v20) = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v15,
          (int)&unk_1803F2BC9,
          v16,
          v17,
          (__int64)&v20,
          (__int64)&pftDueTime,
          (__int64)&v22,
          (__int64)&v21);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &v18, 0, v14);
    }
  }
  else
  {
    pftDueTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, 0);
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044F228,
        byte_1803F2C93);
  }
}
