/*
 * XREFs of ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180208DA4
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E6110 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180054A88 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18007A7F4 (-rfind@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V45@@Z @ 0x18020A830 (-UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$_Tre.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ClearWatsonCrashRequestForAgent(
        __int64 a1,
        __int128 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __m128i *v8; // rax
  unsigned __int64 v9; // rcx
  __int128 v10; // rax
  bool v11; // di
  _QWORD *v13; // [rsp+20h] [rbp-79h] BYREF
  __int128 v14; // [rsp+30h] [rbp-69h] BYREF
  __int128 v15; // [rsp+40h] [rbp-59h]
  __int128 v16; // [rsp+50h] [rbp-49h]
  char v17[16]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v18; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v20; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v19,
    (struct _Mtx_internal_imp_t *)a1);
  v4 = **(_QWORD ***)(a1 + 80);
LABEL_2:
  v13 = v4;
  while ( v4 != *(_QWORD **)(a1 + 80) )
  {
    v5 = v4 + 4;
    v6 = v4[6];
    if ( v4[7] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v15 = v5;
    *((_QWORD *)&v15 + 1) = v6;
    v14 = v15;
    v7 = std::wstring_view::rfind(&v14, L"_");
    if ( v7 == -1 || v7 + 1 >= v6 )
    {
      *((_QWORD *)&v10 + 1) = 0LL;
      v22 = 0LL;
      v9 = 7LL;
      v23 = 7LL;
      LOWORD(v21[0]) = 0;
    }
    else
    {
      v8 = (__m128i *)std::wstring_view::substr((__int64 *)&v14, &v20, v7 + 1, v6 - v7);
      std::wstring::wstring(v21, v8);
      v9 = v23;
      *((_QWORD *)&v10 + 1) = v22;
    }
    *(_QWORD *)&v10 = v21;
    if ( v9 >= 8 )
      *(_QWORD *)&v10 = v21[0];
    v16 = v10;
    v14 = *a2;
    v18 = v10;
    v11 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v14) == 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    if ( v11 )
    {
      v4 = *(_QWORD **)Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequestHelper(a1, v17);
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v13);
    v4 = v13;
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
}
