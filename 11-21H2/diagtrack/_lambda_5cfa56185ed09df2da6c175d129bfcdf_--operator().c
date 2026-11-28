/*
 * XREFs of _lambda_5cfa56185ed09df2da6c175d129bfcdf_::operator() @ 0x1802C306C
 * Callers:
 *     wistd::__function::__func__lambda_5cfa56185ed09df2da6c175d129bfcdf__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1802C3460 (wistd--__function--__func__lambda_5cfa56185ed09df2da6c175d129bfcdf__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180058EF4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C34FC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1802C3650 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5cfa56185ed09df2da6c175d129bfcdf_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  char v2; // si
  int v3; // ebx
  int v4; // r14d
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  _BYTE v10[16]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h] BYREF
  __int128 v13; // [rsp+60h] [rbp-1h]
  _BYTE v14[16]; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp+1Fh] BYREF

  v1 = *a1;
  v2 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 136) + 280LL);
  v4 = 2;
  v5 = 0;
  if ( v2 != *(_BYTE *)(v1 + 128) )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(_QWORD *)(v1 + 136), v15, v3);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
    {
      v10[0] = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v6,
        byte_1803AF538,
        v7,
        v8,
        (__int64)v10);
    }
    if ( v3 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v14,
        (struct _Mtx_internal_imp_t *)v1);
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
        (__int64 *)(v1 + 80),
        &v12,
        (char *)v15);
      if ( v12 != *(_QWORD *)(v1 + 80) )
      {
        v13 = *(_OWORD *)(v12 + 64);
        v5 = 1;
        v4 = v13;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
    }
    *(_BYTE *)(v1 + 128) = v2;
    if ( v5 && v4 == 2 )
    {
      v9 = v15;
      if ( v15[3] >= 8uLL )
        v9 = (_QWORD *)v15[0];
      v11[0] = v9;
      v11[1] = v15[2];
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v11);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
}
