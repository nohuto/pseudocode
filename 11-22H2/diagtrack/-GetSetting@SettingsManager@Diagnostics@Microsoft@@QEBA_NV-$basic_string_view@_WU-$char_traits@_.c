/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003B1FC
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180017234 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x18002189C (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x18004090C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18004090C.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801273B0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180156168 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801653E8 (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ?GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801BF2E4 (-GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801BF4E0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1801BF4E0.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x1801BF5BC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1801BF5BC.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C2578 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801E5124 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E55A4 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __m128i *a2, void *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  unsigned __int64 v9; // r15
  __int64 *v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  int v13; // eax
  int v14; // edi
  __int64 *v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // ebx
  __m128i v22; // [rsp+30h] [rbp-38h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v7 = *(__int64 **)(a1 + 24);
  v8 = (__int64 *)v7[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    v22 = *a2;
    v9 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    do
    {
      v10 = v8 + 4;
      if ( (unsigned __int64)v8[7] >= 8 )
        v10 = (__int64 *)v8[4];
      v11 = v8[6];
      v12 = v9;
      if ( v9 >= v11 )
        v12 = v8[6];
      v13 = _o__wcsnicmp(v10, v22.m128i_i64[0], v12);
      if ( v13 )
        v14 = v13;
      else
        v14 = v11 - v9;
      if ( v14 >= 0 )
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_20;
  v15 = v7 + 4;
  if ( (unsigned __int64)v7[7] >= 8 )
    v15 = (__int64 *)v7[4];
  v16 = v7[6];
  v17 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v18 = v16;
  if ( v16 >= v17 )
    v18 = v17;
  v19 = _o__wcsnicmp(a2->m128i_i64[0], v15, v18);
  v20 = v19 ? v19 : v17 - v16;
  if ( v20 < 0 || v7 == *(__int64 **)(a1 + 24) )
  {
LABEL_20:
    _Mtx_unlock(v6);
    return 0;
  }
  else
  {
    std::wstring::operator=(a3, v7 + 8);
    _Mtx_unlock(v6);
    return 1;
  }
}
