/*
 * XREFs of ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028DA28
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b7dabe739b08c33225ed67a7d743f4ec__void_::_Do_call @ 0x18028E4E0 (std--_Func_impl_no_alloc__lambda_b7dabe739b08c33225ed67a7d743f4ec__void_--_Do_call.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B02B4 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B0938 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x18018C544 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x18028D988 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ExporterManager::ExporterQueueCallback(
        HANDLE *this,
        __int64 a2,
        Microsoft::Diagnostics::IAsimovEvent *a3,
        const char *a4)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rdx
  char *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // al
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-78h]
  Microsoft::Diagnostics::IAsimovEvent *v21; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v22; // [rsp+38h] [rbp-60h]
  HANDLE Handles[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  __int16 v25; // [rsp+58h] [rbp-40h]
  __int64 v26; // [rsp+60h] [rbp-38h] BYREF
  __int64 v27; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v29; // [rsp+A8h] [rbp+10h] BYREF

  v5 = 0;
  v29 = 0;
  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_1803F6DC8);
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459140, 0LL, 0LL) )
    {
      while ( 1 )
      {
        Handles[0] = this[12];
        Handles[1] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   a2,
                                   (__int64)a3,
                                   a4)
                     + 69);
        if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) != 1 )
          break;
        v8 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v7,
                       1LL,
                       a4)
           + 424;
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v8, &v21);
        v5 |= 1u;
        a3 = v21;
        if ( !v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x71,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
            (const char *)0x80004005LL,
            v20);
        if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
        {
          v9 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v26)[1];
          v24 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v21, &v27);
          v25 = 2 * v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v10,
            (int)&unk_1803F6D91,
            v11,
            v12,
            &v24);
          a3 = v21;
        }
        if ( (*((_BYTE *)a3 + 699) & 4) == 0 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591A0, 0LL, 0LL) )
          {
            v13 = *((_BYTE *)v21 + 699);
            if ( (v13 & 2) != 0 )
            {
              *((_BYTE *)v21 + 699) = v13 | 4;
              AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        a2,
                                        (__int64)a3,
                                        a4);
              Microsoft::Diagnostics::IAsimovEvent::PrepareForExport(
                v21,
                (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8),
                v15,
                v16);
              Microsoft::Diagnostics::ExporterManager::ExportEvent((Microsoft::Diagnostics::ExporterManager *)this, v21);
            }
          }
        }
        if ( v22 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v22);
        if ( *((_BYTE *)this + 104) )
          return;
      }
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 16LL) )
      {
        v29 = v18;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v17,
          (int)&unk_1803F6CE1,
          v18,
          (__int64)a4,
          (__int64)&v29);
      }
    }
    else if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 16LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v19,
        byte_1803F6D22);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x95,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      a4);
  }
}
