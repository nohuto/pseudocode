/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180027790 (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18002FA34 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800B7208 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Find@_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@_KPEAX@1@AEB_K_K@Z @ 0x1800B7600 (--$_Find@_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800C6D1C (-GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800CB848 (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?count@?$bitset@$0L@@std@@QEBA_KXZ @ 0x1800D6C18 (-count@-$bitset@$0L@@std@@QEBA_KXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x180126884 (-IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180133BF0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180139A58 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B520 (-IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CE71C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801CF594 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x1801D0198 (-set@-$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x1801D01E8 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        RTL_SRWLOCK *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned __int64 *a3)
{
  char v5; // di
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v11; // r8
  __int64 TriggerNameHash; // r13
  char v13; // r15
  __int64 v14; // rcx
  char v15; // r12
  int *v16; // rax
  __int16 v17; // bx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // r15
  __int64 v24; // r8
  __int64 v25; // r8
  bool v26; // bl
  __int64 v27; // rax
  unsigned int v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+38h] [rbp-C8h]
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int64 Signature; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 TargetProducts; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v38[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v39[2]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall ***v41[148])(); // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+4B8h]

  v36 = a3;
  v5 = 0;
  if ( !BYTE4(qword_18045929A) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x34,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      v28);
  v38[0] = a2;
  v38[1] = 0LL;
  v39[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
  v34 = v6;
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 128LL))(a2) == __PAIR128__(0x5F0AD3AC4E4A7FB0LL, s_3ptelGroupId) )
  {
    Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v38);
    v8 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
           v7,
           (__int64)&Signature);
    if ( (PVOID)std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Find<unsigned __int64>(
                  &this[51].Ptr,
                  (__int64 *)&Signature,
                  v8) == this[52].Ptr )
    {
      LODWORD(Signature) = 0;
      LOBYTE(v9) = 1;
      std::bitset<11>::set(&Signature, 6LL, v9);
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v6, v38, Signature, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      return 0;
    }
    goto LABEL_67;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl)
    && Microsoft::Diagnostics::IAsimovEvent::IsMismatchedProductOrDataCategory(a2) )
  {
    LODWORD(Signature) = 0;
    LOBYTE(v11) = 1;
    std::bitset<11>::set(&Signature, 10LL, v11);
    Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v6, v38, Signature, 0);
LABEL_68:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    return v5;
  }
  if ( !LODWORD(this[1].Ptr) || Microsoft::Diagnostics::EventBlockCache::IsTriggerExemptFromPrivacyPolicy(a2) )
  {
LABEL_67:
    v5 = 1;
    goto LABEL_68;
  }
  TriggerNameHash = Microsoft::Diagnostics::ITriggerInst::GetTriggerNameHash(a2);
  v13 = (*((_BYTE *)a2 + 696) & 0x40) != 0;
  TargetProducts = Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(a2);
  v30 = 0;
  v31 = 0;
  if ( this[5].Ptr )
  {
    v15 = 0;
  }
  else
  {
    if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v14,
        byte_1803E8ED6);
    v15 = 1;
    if ( !LOBYTE(this[80].Ptr) )
    {
      LOBYTE(this[80].Ptr) = 1;
      *(_QWORD *)&v33 = L"EventBlockCache_AllowListEmpty";
      *((_QWORD *)&v33 + 1) = 30LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v41,
        (__int64)&v33,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v33 = 0LL;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &Signature,
              (__int64)&v33);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
        *v16);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v41);
    }
  }
  v17 = *((_WORD *)a2 + 143);
  v33 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v37);
  LOWORD(v29) = v17;
  Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
    this,
    TriggerNameHash,
    (Microsoft::Diagnostics::EventSignatureBuilder *)v38,
    v13,
    v34,
    TargetProducts,
    (__int64)&v33,
    v29,
    (__int64)&v30);
  if ( (unsigned __int8)std::bitset<11>::test(&v30, 5LL) )
    std::bitset<11>::set(&v30, 5LL, 0LL);
  if ( (unsigned __int8)std::bitset<11>::test(&v30, 8LL) )
    std::bitset<11>::set(&v30, 8LL, 0LL);
  if ( (unsigned __int8)std::bitset<11>::test(&v30, 9LL) )
  {
    std::bitset<11>::set(&v30, 9LL, 0LL);
    LOBYTE(v18) = 1;
    std::bitset<11>::set(&v31, 9LL, v18);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    if ( std::bitset<11>::count((unsigned __int8 *)&v30) == 1
      && ((unsigned __int8)std::bitset<11>::test(&v30, 2LL) || (unsigned __int8)std::bitset<11>::test(&v30, 5LL))
      && Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
      && (qword_180459290 & 8) != 0 )
    {
      if ( (unsigned __int8)std::bitset<11>::test(&v30, 2LL) )
      {
        std::bitset<11>::set(&v30, 2LL, 0LL);
        v20 = 2LL;
LABEL_33:
        LOBYTE(v19) = 1;
        std::bitset<11>::set(&v31, v20, v19);
        goto LABEL_34;
      }
      if ( (unsigned __int8)std::bitset<11>::test(&v30, 5LL) )
      {
        std::bitset<11>::set(&v30, 5LL, 0LL);
        v20 = 5LL;
        goto LABEL_33;
      }
    }
LABEL_34:
    if ( std::bitset<11>::count((unsigned __int8 *)&v30) != 2
      || !(unsigned __int8)std::bitset<11>::test(&v30, 2LL)
      || !(unsigned __int8)std::bitset<11>::test(&v30, 5LL)
      || !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
      || (qword_180459290 & 8) == 0 )
    {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
  if ( std::bitset<11>::count((unsigned __int8 *)&v30) == 1
    && ((unsigned __int8)std::bitset<11>::test(&v30, 2LL) || (unsigned __int8)std::bitset<11>::test(&v30, 5LL))
    && (qword_180459290 & 8) != 0 )
  {
    if ( (unsigned __int8)std::bitset<11>::test(&v30, 2LL) )
    {
      std::bitset<11>::set(&v30, 2LL, 0LL);
      v22 = 2LL;
LABEL_48:
      LOBYTE(v21) = 1;
      std::bitset<11>::set(&v31, v22, v21);
      goto LABEL_49;
    }
    if ( (unsigned __int8)std::bitset<11>::test(&v30, 5LL) )
    {
      std::bitset<11>::set(&v30, 5LL, 0LL);
      v22 = 5LL;
      goto LABEL_48;
    }
  }
LABEL_49:
  v23 = v15;
  if ( std::bitset<11>::count((unsigned __int8 *)&v30) != 2
    || !(unsigned __int8)std::bitset<11>::test(&v30, 2LL)
    || !(unsigned __int8)std::bitset<11>::test(&v30, 5LL)
    || (qword_180459290 & 8) == 0 )
  {
    goto LABEL_55;
  }
LABEL_53:
  std::bitset<11>::set(&v30, 2LL, 0LL);
  LOBYTE(v24) = 1;
  std::bitset<11>::set(&v31, 2LL, v24);
  std::bitset<11>::set(&v30, 5LL, 0LL);
  LOBYTE(v25) = 1;
  std::bitset<11>::set(&v31, 5LL, v25);
LABEL_54:
  v23 = v15;
LABEL_55:
  v26 = v30 == 0;
  if ( (v30 || v31) && !v23 && ((LODWORD(this[1].Ptr) - 1) & 0xFFFFFFFD) == 0 )
  {
    v27 = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v38);
    if ( Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(
           (Microsoft::Diagnostics::EventBlockCache *)this,
           v27) )
    {
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v34, v38, v30, v31);
    }
  }
  if ( LODWORD(this[1].Ptr) == 1 || v23 && BYTE1(this[80].Ptr) )
    goto LABEL_67;
  if ( v36 )
    *v36 = v30;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  return v26;
}
