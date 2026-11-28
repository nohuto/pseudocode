/*
 * XREFs of ?UnregisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x180211818
 * Callers:
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019EEF0 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800065C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

int __fastcall Microsoft::Diagnostics::AppIdMetadata::UnregisterForProcessNotifications(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // ax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int16 v16; // [rsp+38h] [rbp-30h]
  _BYTE v17[16]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (struct _Mtx_internal_imp_t *)(a1 + 496));
  v7 = *(_QWORD *)(a1 + 576);
  v8 = *(_QWORD *)(a1 + 584);
  while ( 1 )
  {
    if ( v7 == v8 )
      goto LABEL_7;
    if ( *(_QWORD *)(v7 + 32) == a3 )
      break;
    v7 += 40LL;
  }
  if ( v7 == v8 )
LABEL_7:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x52E,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      v6);
  v9 = v7 + 40;
  if ( v7 + 40 != v8 )
  {
    do
    {
      std::wstring::operator=(v9 - 40, v9);
      *(_QWORD *)(v9 - 8) = *(_QWORD *)(v9 + 32);
      v9 += 40LL;
    }
    while ( v9 != v8 );
    v8 = *(_QWORD *)(a1 + 584);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v8 - 40));
  *(_QWORD *)(a1 + 584) -= 40LL;
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    v15 = *(_QWORD *)a2;
    v13 = *(_WORD *)(a2 + 8);
    v19 = a3;
    v16 = 2 * v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v10,
      byte_1803A3386,
      v11,
      v12,
      &v15,
      (__int64)&v19);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
