/*
 * XREFs of ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211EF4
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F1B98 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DE14C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180139284 (-rfind@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V45@@Z @ 0x1802139E0 (-UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$_Tre.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ClearWatsonCrashRequestForAgent(
        __int64 a1,
        __int128 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __m128i *v6; // rax
  bool v7; // di
  __int64 v9; // [rsp+20h] [rbp-69h] BYREF
  __int128 v10; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v12; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v14; // [rsp+70h] [rbp-19h] BYREF
  __int64 v15; // [rsp+80h] [rbp-9h] BYREF
  __int64 v16; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v17[4]; // [rsp+A0h] [rbp+17h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (struct _Mtx_internal_imp_t *)a1);
  v4 = **(_QWORD **)(a1 + 80);
LABEL_2:
  v9 = v4;
  while ( v4 != *(_QWORD *)(a1 + 80) )
  {
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v4 + 32), &v14);
    v5 = std::wstring_view::rfind(&v10, L"_");
    if ( v5 == -1 || (unsigned __int64)(v5 + 1) >= *((_QWORD *)&v10 + 1) )
    {
      v17[0] = 0LL;
      v17[2] = 0LL;
      v17[3] = 7LL;
    }
    else
    {
      v6 = (__m128i *)std::wstring_view::substr((__int64 *)&v10, &v15, v5 + 1, *((_QWORD *)&v10 + 1) - v5);
      std::wstring::wstring(v17, v6);
    }
    v10 = *a2;
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v16);
    v7 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v12, (__int64 *)&v10) == 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    if ( v7 )
    {
      v4 = *(_QWORD *)Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequestHelper(a1, v11);
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v9);
    v4 = v9;
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
}
