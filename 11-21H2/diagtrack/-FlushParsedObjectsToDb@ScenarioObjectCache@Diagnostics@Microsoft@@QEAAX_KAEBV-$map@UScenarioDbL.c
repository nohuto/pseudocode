/*
 * XREFs of ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180126AD4
 * Callers:
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18005901C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180099328 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x1801FD5D0 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800074D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180059C6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUProcessInfo.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180126C68 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801E7040 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        const char *a4)
{
  __int64 result; // rax
  Microsoft::Diagnostics::ScenarioDbObjectType *v6; // rbx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v8; // r11
  __int64 v9; // r8
  const wchar_t *v10; // rax
  __int64 (__fastcall ***v11)(_QWORD); // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp+18h] BYREF
  __int64 v18; // [rsp+58h] [rbp+20h] BYREF

  v16 = a1;
  result = **a3;
  v16 = result;
  while ( !*(_BYTE *)(result + 25) )
  {
    v6 = (Microsoft::Diagnostics::ScenarioDbObjectType *)(result + 32);
    if ( !*(_QWORD *)(result + 48) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioobjectcache.cpp",
        a4);
    if ( dword_1803FB270
      && (qword_1803FB280 & 8) != 0
      && (qword_1803FB288 & 8) == qword_1803FB288
      && (unsigned int)dword_1803FB270 > 4
      && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
    {
      v10 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(v6);
      v11 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)v6 + 2);
      v17 = v10;
      v18 = (**v11)(v11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v12,
        byte_1803A6A78,
        v13,
        v14,
        (__int64)&v18,
        &v17);
    }
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( *(_WORD *)v6 == 1 )
    {
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 24LL))(
        ScenarioObjectStorage,
        a2,
        *((_QWORD *)v6 + 2));
    }
    else
    {
      v8 = *(_QWORD *)ScenarioObjectStorage;
      v9 = *((_QWORD *)v6 + 2);
      if ( (unsigned __int16)(*(_WORD *)v6 - 41) <= 1u )
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, __int64))(v8 + 40))(
          ScenarioObjectStorage,
          *(unsigned __int16 *)v6,
          v9);
      else
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, __int64))(v8 + 32))(
          ScenarioObjectStorage,
          *(unsigned __int16 *)v6,
          v9);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>>,std::_Iterator_base0>::operator++(&v16);
    result = v16;
  }
  return result;
}
