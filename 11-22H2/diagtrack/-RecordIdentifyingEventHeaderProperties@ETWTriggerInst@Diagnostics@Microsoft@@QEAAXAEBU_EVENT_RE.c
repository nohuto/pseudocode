/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012C070
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     EtwGetTraitFromProviderTraits @ 0x1800C8F60 (EtwGetTraitFromProviderTraits.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18012C5CC (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801F23AC (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        const char *a4)
{
  bool v4; // r13
  char *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  _QWORD *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  unsigned __int16 v36; // r15
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  __int128 *v41; // r12
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *CachedGroupInfo; // rax
  const struct _GUID *v44; // rax
  USHORT Size[2]; // [rsp+30h] [rbp-69h] BYREF
  char v46; // [rsp+34h] [rbp-65h]
  std::_Ref_count_base *v47[2]; // [rsp+40h] [rbp-59h] BYREF
  PVOID Trait[2]; // [rsp+50h] [rbp-49h] BYREF
  __int16 Src[16]; // [rsp+60h] [rbp-39h] BYREF
  int v50; // [rsp+80h] [rbp-19h]
  __int64 v51; // [rsp+88h] [rbp-11h]
  _QWORD v52[4]; // [rsp+90h] [rbp-9h] BYREF

  v4 = (char)a4;
  v46 = (char)a4;
  v8 = (char *)this + 984;
  *(_OWORD *)((char *)this + 984) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 250) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 251) = *((unsigned __int8 *)a2 + 42);
  v9 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 126) = v9;
  *((_DWORD *)this + 264) = *((_DWORD *)a3 + 17) >> 4;
  *((_BYTE *)this + 1016) = *((_BYTE *)a2 + 44);
  v10 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v10 & 0x1000000) != 0 )
  {
    Size[0] = 1;
  }
  else
  {
    if ( (v10 & 0x800000) == 0 )
      goto LABEL_6;
    Size[0] = 257;
  }
  *((_WORD *)this + 142) = Size[0];
LABEL_6:
  if ( (v9 & 0x800000000000LL) != 0 )
  {
    Size[0] = 257;
    *((_WORD *)this + 142) = 257;
  }
  if ( (v10 & 0x400000) != 0 )
  {
    Size[0] = 1;
  }
  else if ( (v10 & 0x40000) != 0 )
  {
    Size[0] = 257;
  }
  else
  {
    if ( (v10 & 0x200000) == 0 )
      goto LABEL_15;
    Size[0] = 513;
  }
  *((_WORD *)this + 143) = Size[0];
LABEL_15:
  if ( (v10 & 0x8000) != 0 )
    *((_BYTE *)this + 288) = 3;
  if ( (v10 & 0x20000) != 0 )
    *((_BYTE *)this + 288) = 1;
  if ( (v10 & 0x2000000) != 0 )
    *((_BYTE *)this + 288) = 2;
  *((_BYTE *)this + 696) = *((_BYTE *)this + 696) & 0xFC | (v10 >> 25) & 2 | ((v10 & 0x8000000) != 0);
  *((_BYTE *)this + 1064) ^= (*((_BYTE *)this + 1064) ^ (v10 >> 20)) & 1;
  v11 = v10 >> 9;
  LOBYTE(v11) = (v10 >> 9) ^ (*((_BYTE *)this + 697) ^ v11) & 0x7F;
  *((_BYTE *)this + 697) = v11;
  if ( *((_BYTE *)this + 1017) == 1 )
  {
    if ( !*(_QWORD *)a3 )
    {
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        Trait[0] = "RecordIdentifyingEventHeaderProperties";
        v47[0] = (std::_Ref_count_base *)"eventInformation.ProviderName";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v11,
          (int)&unk_1803E353E,
          (__int64)a3,
          (__int64)a4,
          (const wchar_t **)v47,
          (const wchar_t **)Trait);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v12,
                            (__int64)a3,
                            a4);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( !*((_QWORD *)a3 + 2) )
    {
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        v47[0] = (std::_Ref_count_base *)"RecordIdentifyingEventHeaderProperties";
        Trait[0] = "eventInformation.TaskName";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v11,
          (int)&unk_1803E353E,
          (__int64)a3,
          (__int64)a4,
          (const wchar_t **)Trait,
          (const wchar_t **)v47);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v17 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v14,
                v15,
                v16);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v17);
      }
    }
    v18 = *(_QWORD *)a3;
    v47[0] = *(std::_Ref_count_base **)a3;
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)(v18 + 2 * v19) );
    v47[1] = (std::_Ref_count_base *)v19;
    std::wstring::assign<std::wstring_view,0>((void **)this + 128, (__m128i *)v47);
    std::wstring::wstring(Src, &LocaleName);
    v50 = 0x200000;
    v51 = 0LL;
    std::wstring::operator std::wstring_view((_QWORD *)this + 128, v47);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__m128i *)v47, v20, v21);
    v24 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v22, v23);
    Microsoft::Diagnostics::WideStringStream::operator<<(v24, *((_WORD **)a3 + 2), v25, v26);
    *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, Trait);
    std::wstring::assign<std::wstring_view,0>((void **)this + 118, (__m128i *)v47);
  }
  else
  {
    v27 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v52, (__int64)v8, 0);
    *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, Trait);
    std::wstring::assign<std::wstring_view,0>((void **)this + 128, (__m128i *)v47);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    std::wstring::wstring(Src, &LocaleName);
    v50 = 0x200000;
    v51 = 0LL;
    std::wstring::operator std::wstring_view((_QWORD *)this + 128, v47);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__m128i *)v47, v28, v29);
    v32 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v30, v31);
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, *((_DWORD *)this + 250));
    v35 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"_", v33, v34);
    Microsoft::Diagnostics::WideStringStream::operator<<(v35, *((_DWORD *)this + 251));
    *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, Trait);
    std::wstring::assign<std::wstring_view,0>((void **)this + 118, (__m128i *)v47);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v36 = 0;
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v37 = *((_QWORD *)a2 + 11) + 16LL * v36;
      if ( *(_WORD *)(v37 + 2) == 12 )
      {
        Trait[0] = 0LL;
        Size[0] = 0;
        EtwGetTraitFromProviderTraits(*(PVOID *)(v37 + 8), 1u, Trait, Size);
        v41 = (__int128 *)Trait[0];
        if ( Trait[0] )
        {
          if ( Size[0] == 16 )
          {
            SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v38,
                                v39,
                                v40);
            CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                (__int64)SettingsManager,
                                v47,
                                v41);
            std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 72, CachedGroupInfo);
            if ( v47[1] )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v47[1]);
          }
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
        {
          Trait[0] = 0LL;
          Size[0] = 0;
          EtwGetTraitFromProviderTraits(*(PVOID *)(v37 + 8), 0x80u, Trait, Size);
          if ( Trait[0] )
          {
            if ( Size[0] == 2 )
              Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, *(_WORD *)Trait[0]);
          }
        }
      }
      ++v36;
    }
    while ( v36 < *((_WORD *)a2 + 42) );
    v4 = v46;
  }
  if ( (v10 & 0x80000) != 0
    || (v44 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 128LL))(this),
        InlineIsEqualGUID(v44, &s_WindowsCoreTelemetryGroupId)) )
  {
    *((_BYTE *)this + 1064) |= 2u;
  }
  Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, v4);
}
