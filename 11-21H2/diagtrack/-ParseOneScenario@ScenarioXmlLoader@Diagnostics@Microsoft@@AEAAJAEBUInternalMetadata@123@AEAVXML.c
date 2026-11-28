/*
 * XREFs of ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180099328
 * Callers:
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800D5B3C (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800997BC (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ??$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180099E58 (--$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180099F50 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800CDF00 (--$_Emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializabl.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE094 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180126AD4 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801270E4 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rdx
  std::_Ref_count_base *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 NamespaceHash; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _BYTE v22[8]; // [rsp+40h] [rbp-268h] BYREF
  int v23; // [rsp+48h] [rbp-260h] BYREF
  __int128 v24; // [rsp+50h] [rbp-258h] BYREF
  __int64 v25; // [rsp+60h] [rbp-248h]
  std::_Ref_count_base *v26[2]; // [rsp+68h] [rbp-240h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+80h] [rbp-228h] BYREF
  __int128 v28; // [rsp+90h] [rbp-218h] BYREF
  _WORD v29[8]; // [rsp+A0h] [rbp-208h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-1F8h]
  __int64 v31; // [rsp+B8h] [rbp-1F0h]
  _BYTE v32[112]; // [rsp+C0h] [rbp-1E8h] BYREF
  _BYTE v33[320]; // [rsp+130h] [rbp-178h] BYREF
  _BYTE v34[16]; // [rsp+270h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
    LOWORD(v23) = 0;
    v30 = 0LL;
    v31 = 7LL;
    v29[0] = 0;
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::emplace_back<Microsoft::Diagnostics::ScenarioDbObjectType &,std::wstring>(
      v33,
      &v23,
      v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v22[0] = 0;
    *(_OWORD *)v26 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v8 = Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(v7, a3, a4, v32, v26, &v24, v22);
    if ( v22[0] )
    {
      if ( (_QWORD)v24 )
      {
        std::_Deallocate<16,0>((char *)v24, 8 * ((v25 - (__int64)v24) >> 3));
        v24 = 0LL;
        v25 = 0LL;
      }
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
LABEL_7:
      Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
      return 0LL;
    }
    if ( v8 )
    {
      if ( v8 >= 0 )
        v8 = 0;
      v21 = *((_QWORD *)a4 + 15);
      if ( v21 )
      {
        v27[0] = (std::_Ref_count_base *)&v24;
        v23 = v8;
        v8 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, int *, _BYTE *, std::_Ref_count_base **))(*(_QWORD *)v21 + 16LL))(
               v21,
               v26,
               &v23,
               v33,
               v27);
        if ( (_QWORD)v24 )
        {
          std::_Deallocate<16,0>((char *)v24, 8 * ((v25 - (__int64)v24) >> 3));
          v24 = 0LL;
          v25 = 0LL;
        }
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
      }
      else
      {
        if ( (_QWORD)v24 )
        {
          std::_Deallocate<16,0>((char *)v24, 8 * ((v25 - (__int64)v24) >> 3));
          v24 = 0LL;
          v25 = 0LL;
        }
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
      }
    }
    else
    {
      v11 = v26[0];
      v12 = v26[0];
      v13 = v26[1];
      if ( v26[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v26[1] + 2, 1u);
        v13 = v26[1];
        v11 = v26[0];
      }
      v27[0] = v12;
      v27[1] = v13;
      v14 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v11)(v11);
      LOWORD(v28) = 1;
      *((_QWORD *)&v28 + 1) = v14;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        v34,
        v29,
        &v28,
        v27);
      if ( v27[1] )
        std::_Ref_count_base::_Decref(v27[1]);
      Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v15,
        v16,
        v17);
      v28 = *((_OWORD *)a2 + 1);
      *(_OWORD *)v27 = *(_OWORD *)a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(v27, &v28);
      Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v19, NamespaceHash, v34);
      v20 = *((_QWORD *)a4 + 23);
      if ( !v20
        || (v8 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, _BYTE *))(*(_QWORD *)v20 + 16LL))(
                   v20,
                   v26,
                   v34),
            v8 >= 0) )
      {
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33);
        if ( (_QWORD)v24 )
        {
          std::_Deallocate<16,0>((char *)v24, 8 * ((v25 - (__int64)v24) >> 3));
          v24 = 0LL;
          v25 = 0LL;
        }
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
        goto LABEL_7;
      }
      if ( (_QWORD)v24 )
      {
        std::_Deallocate<16,0>((char *)v24, 8 * ((v25 - (__int64)v24) >> 3));
        v24 = 0LL;
        v25 = 0LL;
      }
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
    }
    Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v32);
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
