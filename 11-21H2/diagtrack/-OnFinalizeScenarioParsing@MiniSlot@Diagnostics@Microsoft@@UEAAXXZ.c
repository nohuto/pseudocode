/*
 * XREFs of ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180263EF0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058BA8 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18005901C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180122890 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18013A580 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18016CFDC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1801721C4 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180175AAC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801761B8 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C021C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180263544 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::OnFinalizeScenarioParsing(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **this)
{
  int IsMiniContentPermitted; // edi
  int IsMiniPermitted; // esi
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // [rsp+58h] [rbp-B0h]
  char v13; // [rsp+78h] [rbp-90h] BYREF
  bool v14; // [rsp+79h] [rbp-8Fh] BYREF
  char v15; // [rsp+7Ah] [rbp-8Eh] BYREF
  char v16; // [rsp+7Bh] [rbp-8Dh] BYREF
  int v17[4]; // [rsp+88h] [rbp-80h] BYREF
  int v18[4]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v19; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v20[32]; // [rsp+B8h] [rbp-50h] BYREF
  char *v21; // [rsp+D8h] [rbp-30h]
  __int64 v22; // [rsp+E0h] [rbp-28h]
  bool *v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  char *v25; // [rsp+F8h] [rbp-10h]
  __int64 v26; // [rsp+100h] [rbp-8h]
  bool *v27; // [rsp+108h] [rbp+0h]
  __int64 v28; // [rsp+110h] [rbp+8h]

  IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v13 = 0;
  *(_OWORD *)v18 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v17 = *(_OWORD *)&off_180342E40;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v17,
    (__int128 *)v18,
    (bool *)&v13);
  IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v14 = 0;
  *(_OWORD *)v18 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v17 = *(_OWORD *)&off_180342E40;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, (__int128 *)v17, (__int128 *)v18, &v14);
  v4 = v13;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 72LL) )
  {
    v13 = v4;
    v15 = IsMiniContentPermitted;
    v16 = IsMiniPermitted;
    v27 = (bool *)&v13;
    v28 = 1LL;
    v25 = &v15;
    v26 = 1LL;
    v23 = &v14;
    v24 = 1LL;
    v21 = &v16;
    v22 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803AACC8,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  }
  *(_OWORD *)v18 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v17 = *(_OWORD *)&off_180342E40;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__int64)v17,
    (__m128i *)v18,
    IsMiniPermitted,
    0);
  *(_OWORD *)v18 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v17 = *(_OWORD *)&off_180342E40;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__int64)v17,
    (__m128i *)v18,
    IsMiniContentPermitted,
    0);
  if ( v4 != (_BYTE)IsMiniContentPermitted )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v5,
                        v6,
                        v7);
    if ( (_BYTE)IsMiniContentPermitted )
    {
      *(_QWORD *)v17 = L"tracing";
      *(_QWORD *)&v17[2] = 7LL;
      *(_QWORD *)v18 = L"utc";
      *(_QWORD *)&v18[2] = 3LL;
      v19 = 0LL;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        (__int64)SettingsManager,
        (__int64)v18,
        (__int64)v17,
        1u,
        2,
        0,
        0,
        0,
        0,
        (__int128 *)v19.m128i_i8,
        v12);
    }
    else
    {
      *(_QWORD *)v18 = L"tracing";
      *(_QWORD *)&v18[2] = 7LL;
      *(_QWORD *)v17 = L"utc";
      *(_QWORD *)&v17[2] = 3LL;
      v19 = *(__m128i *)v18;
      *(_OWORD *)v18 = *(_OWORD *)v17;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (__int64)SettingsManager,
        (__m128i *)v18,
        &v19,
        0,
        0xAu);
    }
  }
  if ( (_BYTE)IsMiniPermitted )
  {
    *(_OWORD *)v17 = 0LL;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
    *v9 = v9;
    v9[1] = v9;
    v9[2] = v9;
    *((_WORD *)v9 + 12) = 257;
    *(_QWORD *)v17 = v9;
    Microsoft::Diagnostics::MiniSlot::ParseDefinitions((__int64)this, (__int64)v17);
    Microsoft::Diagnostics::MiniSlot::ParseTraceProperties((__int64)this, v17);
    Microsoft::Diagnostics::MiniSlot::ParseClusterProperties((__int64)this, (__int64 *)v17, v10, v11);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>((char **)v17);
  }
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(this[208], this[209]);
  this[209] = this[208];
}
