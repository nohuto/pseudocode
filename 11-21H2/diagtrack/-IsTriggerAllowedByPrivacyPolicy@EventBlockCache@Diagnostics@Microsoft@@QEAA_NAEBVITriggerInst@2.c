/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x18001CAA8 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Find@_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@_KPEAX@1@AEB_K_K@Z @ 0x18001CE38 (--$_Find@_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$09@std@@3@Z @ 0x18007E45C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18008E9B0 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$09@6@@Z @ 0x18008FE4C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180090780 (-GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180090A40 (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800910FC (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?test@?$bitset@$09@std@@QEBA_N_K@Z @ 0x1801295E0 (-test@-$bitset@$09@std@@QEBA_N_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?set@?$bitset@$09@std@@QEAAAEAV12@_K_N@Z @ 0x18013BFF0 (-set@-$bitset@$09@std@@QEAAAEAV12@_K_N@Z.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$09@std@@VEventBlockReasonFlags@23@@Z @ 0x18013F3B4 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int EventHash; // r15d
  bool v7; // si
  unsigned __int64 TargetProducts; // r12
  char v9; // r13
  __int16 v10; // bx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned int v14; // eax
  unsigned int *v15; // rcx
  __int64 v16; // r8
  unsigned int *v17; // rdx
  __int64 v18; // r8
  bool v19; // bl
  unsigned __int64 v21; // rdx
  void *v22; // rcx
  unsigned __int64 Signature; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned int v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  _QWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  void *v39[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _BYTE v41[1120]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  if ( !BYTE4(qword_180404B6A) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      v28);
  v38[0] = a2;
  v38[1] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v39[0]) = 0;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL))(a2);
  v5 = *v4 - s_3ptelGroupId;
  if ( *v4 == s_3ptelGroupId )
    v5 = v4[1] - 0x5F0AD3AC4E4A7FB0LL;
  if ( v5 )
  {
    if ( *((_DWORD *)this + 2) && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2) )
    {
      EventHash = Microsoft::Diagnostics::EventBlockCache::GetEventHash(a2);
      v36 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
      v7 = (*((_BYTE *)a2 + 640) & 0x40) != 0;
      TargetProducts = Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(a2);
      v30 = 0;
      v31 = 0;
      if ( *((_QWORD *)this + 5) )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_18039F5D9);
        if ( !*((_BYTE *)this + 640) )
        {
          *((_BYTE *)this + 640) = 1;
          *(_QWORD *)&v34 = L"EventBlockCache_AllowListEmpty";
          *((_QWORD *)&v34 + 1) = 30LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v41,
            (__int64)&v34,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          v34 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v32, &v34);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v41);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
        }
      }
      v10 = *((_WORD *)a2 + 135);
      v11 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                     + 16);
      v12 = v11[2];
      if ( v11[3] >= 8uLL )
        v11 = (_QWORD *)*v11;
      v37[0] = v11;
      v37[1] = v12;
      v29 = TargetProducts;
      v13 = v36;
      Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
        (_DWORD)this,
        EventHash,
        (unsigned int)v38,
        v7,
        v36,
        v29,
        (__int64)v37,
        v10,
        (__int64)&v30);
      v14 = v30;
      if ( (v30 & 0x20) != 0 )
        goto LABEL_42;
      while ( 1 )
      {
        if ( (v14 & 0x100) != 0 )
        {
          std::bitset<10>::set(&v30, 8LL);
          v14 = v30;
        }
        if ( (v14 & 0x200) != 0 )
        {
          v14 &= ~0x200u;
          v30 = v14;
          v31 |= 0x200u;
        }
        v15 = &v30;
        v16 = 0LL;
        do
        {
          v16 += byte_18035D400[*(unsigned __int8 *)v15];
          v15 = (unsigned int *)((char *)v15 + 1);
        }
        while ( v15 != &v31 );
        if ( v16 == 1 && ((v14 & 4) != 0 || (v14 & 0x20) != 0) )
          break;
LABEL_19:
        v17 = &v30;
        v18 = 0LL;
        do
        {
          v18 += byte_18035D400[*(unsigned __int8 *)v17];
          v17 = (unsigned int *)((char *)v17 + 1);
        }
        while ( v17 != &v31 );
        if ( v18 == 2 && (v14 & 4) != 0 )
        {
          if ( (unsigned __int8)std::bitset<10>::test(&v30, 5LL)
            && (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                            (__int64)&gs_lifetimeManager,
                            (int *)v33,
                            0) & 8) != 0 )
          {
            std::bitset<10>::set(&v30, 2LL);
            Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v31, 2LL);
            std::bitset<10>::set(&v30, 5LL);
            Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v31, 5LL);
          }
          v14 = v30;
        }
        v19 = v14 == 0;
        if ( (v14 || v31) && !v9 && ((*((_DWORD *)this + 2) - 1) & 0xFFFFFFFD) == 0 )
        {
          Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v38);
          if ( Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(this, Signature) )
            Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(
              (__int64)this,
              a2,
              v13,
              (Microsoft::Diagnostics::EventSignatureBuilder *)v38,
              v30,
              v31);
        }
        if ( *((_DWORD *)this + 2) != 1 )
        {
          if ( !v9 || !*((_BYTE *)this + 641) )
          {
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
            return v19;
          }
          goto LABEL_49;
        }
        if ( si128.m128i_i64[1] < 8uLL )
          return 1;
        v21 = 2 * si128.m128i_i64[1] + 2;
        v22 = v39[0];
        if ( v21 < 0x1000
          || (v21 = 2 * si128.m128i_i64[1] + 41,
              v22 = (void *)*((_QWORD *)v39[0] - 1),
              (unsigned __int64)((char *)v39[0] - (char *)v22 - 8) <= 0x1F) )
        {
          operator delete(v22, v21);
          return 1;
        }
        v14 = _o__invalid_parameter_noinfo_noreturn(v22, v21);
LABEL_42:
        v14 &= ~0x20u;
        v30 = v14;
      }
      if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        &v35,
                        0) & 8) != 0 )
      {
        if ( (unsigned __int8)std::bitset<10>::test(&v30, 2LL) )
        {
          std::bitset<10>::set(&v30, 2LL);
          v24 = 2LL;
LABEL_60:
          Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v31, v24);
          goto LABEL_61;
        }
        if ( (unsigned __int8)std::bitset<10>::test(&v30, 5LL) )
        {
          std::bitset<10>::set(&v30, 5LL);
          v24 = 5LL;
          goto LABEL_60;
        }
      }
LABEL_61:
      v14 = v30;
      goto LABEL_19;
    }
  }
  else
  {
    v33[0] = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v38);
    v26 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
            v25,
            (__int64)v33);
    if ( std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Find<unsigned __int64>(
           (_QWORD *)this + 51,
           v33,
           v26) == *((_QWORD *)this + 52) )
    {
      v27 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
      v32 = 0;
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v32, 6LL);
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(
        (__int64)this,
        a2,
        v27,
        (Microsoft::Diagnostics::EventSignatureBuilder *)v38,
        v32,
        0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      return 0;
    }
  }
LABEL_49:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  return 1;
}
