/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801D0034
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801D0B30 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_tlgWrapAuto@J@@YA?AU?$_tlgWrapperByVal@$03@@AEBJ@Z @ 0x180003A4C (--$_tlgWrapAuto@J@@YA-AU-$_tlgWrapperByVal@$03@@AEBJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180031CDC (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180122204 (--$find@X@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18017572C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801780D8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wil::ResultFromException__lambda_92359d8ab4b27171006117d8cdcd5cdc___ @ 0x1801CF2C4 (wil--ResultFromException__lambda_92359d8ab4b27171006117d8cdcd5cdc___.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(HANDLE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  HANDLE *v7; // r14
  DWORD v8; // eax
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 *v17; // r12
  __int64 *i; // rsi
  int v19; // eax
  const char *v20; // r9
  __int64 result; // rax
  signed int LastError; // eax
  _DWORD *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v27; // [rsp+38h] [rbp-60h]
  HANDLE TokenHandle; // [rsp+40h] [rbp-58h] BYREF
  char v29; // [rsp+48h] [rbp-50h]
  HANDLE Handles[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v31[7]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  const wchar_t *v33; // [rsp+A0h] [rbp+8h] BYREF
  int v34; // [rsp+A8h] [rbp+10h] BYREF
  const wchar_t *v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 **v36; // [rsp+B8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039F8B4);
  TokenHandle = 0LL;
  v29 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&TokenHandle);
  if ( _InterlockedCompareExchange64(&qword_180404A28, 0LL, 0LL) )
  {
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v3,
                        v4);
    v7 = (HANDLE *)((char *)TriggerListener + 264);
  }
  else
  {
    v7 = this + 23;
  }
  Handles[0] = this[2];
  Handles[1] = v7[16];
  try
  {
    while ( 1 )
    {
      v8 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( !v8 )
        break;
      if ( v8 == 1 )
      {
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v7, &v26);
        v12 = v26;
        if ( !v26 )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v33 = (const wchar_t *)"EventUpdateThreadProc";
            v35 = (const wchar_t *)"trigger != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              0LL,
              (unsigned __int8 *)&unk_18039A1E5,
              v10,
              v11,
              &v35,
              &v33);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v13,
                                v14,
                                v15);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          v12 = v26;
        }
        v33 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::find<void>(
          this + 15,
          &v36,
          &v33);
        if ( v36 != this[16] )
        {
          v17 = v36[4];
          for ( i = v36[3]; i != v17; i += 2 )
          {
            v31[0] = i;
            v31[1] = &v26;
            v19 = wil::ResultFromException__lambda_92359d8ab4b27171006117d8cdcd5cdc___(v31);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x222,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v19);
          }
        }
        if ( v27 )
          std::_Ref_count_base::_Decref(v27);
      }
      else if ( v8 == -1 )
      {
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v33) = LastError;
          v23 = _tlgWrapAuto<long>(&v34, &v33);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (int)&dword_1803FB270,
            (int)&unk_18039F874,
            v24,
            v25,
            (__int64)v23);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x211,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v9);
      }
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x22B,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                     v20);
    return (unsigned int)v33;
  }
  return result;
}
