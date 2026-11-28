/*
 * XREFs of _lambda_e671d1de267f5b044269499a563b8cab_::operator() @ 0x1802C31D8
 * Callers:
 *     wistd::__function::__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1802C3480 (wistd--__function--__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(en_ea_1802C3480.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180005874 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180058EF4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C34FC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3824 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

char __fastcall lambda_e671d1de267f5b044269499a563b8cab_::operator()(__int64 a1, int a2)
{
  char *v2; // rdi
  char v3; // r14
  bool v4; // cf
  __int64 v6; // rcx
  char *v7; // rax
  int UserPersonalizationLevel; // esi
  char v9; // r15
  struct _Mtx_internal_imp_t *v10; // rbx
  char result; // al
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char *v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  int v19; // [rsp+78h] [rbp+38h] BYREF

  v19 = a2;
  v2 = (char *)(a1 + 8);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32) < 8uLL;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = v2;
  if ( !v4 )
    v7 = *(char **)v2;
  v17 = v6;
  v16 = v7;
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v16);
  v9 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    *(struct _Mtx_internal_imp_t **)a1);
  v10 = *(struct _Mtx_internal_imp_t **)a1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
    (__int64 *)v10 + 10,
    &v18,
    v2);
  if ( v18 != *((_QWORD *)v10 + 10)
    && *(_DWORD *)(v18 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v18 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v3 = *(_BYTE *)(v18 + 68);
    *(_DWORD *)(v18 + 64) = UserPersonalizationLevel;
    v9 = 1;
  }
  result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v16);
  if ( v9 )
  {
    v12 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    v16 = v2;
    v17 = v12;
    result = Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v16);
    if ( (unsigned int)dword_1803FB270 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1803FB270, 2048LL);
      if ( result )
      {
        LOBYTE(v19) = v3;
        LODWORD(v18) = UserPersonalizationLevel;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                 v13,
                 byte_1803AF18D,
                 v14,
                 v15,
                 (__int64)&v18,
                 (__int64)&v19);
      }
    }
  }
  return result;
}
