/*
 * XREFs of ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180027FB4
 * Callers:
 *     ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180027AE4 (-GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001D64 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180028140 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800282A8 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$basic_string@_WU-$char_.c)
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800283D4 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int16 v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+58h] [rbp-28h] BYREF
  __int128 v19; // [rsp+68h] [rbp-18h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 464);
  v15 = a1 + 464;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 464));
  v7 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring_view>(
         a1 + 544,
         a3);
  if ( v7 == *(_QWORD *)(a1 + 544) )
  {
    v14 = *a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash(a1, &v18, &v14);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Emplace<std::wstring_view &,std::wstring &>(
      a1 + 544,
      &v14,
      a3,
      &v18);
    *a2 = v18;
    a2[1] = v19;
    *(_QWORD *)&v19 = 0LL;
    *((_QWORD *)&v19 + 1) = 7LL;
    LOWORD(v18) = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
  }
  else
  {
    if ( (unsigned int)dword_1803FB270 > 5
      && (qword_1803FB280 & 0x4000000) != 0
      && (qword_1803FB288 & 0x4000000) == qword_1803FB288 )
    {
      v11 = *(_QWORD *)(v7 + 80);
      v12 = (__int64 *)(v7 + 64);
      v13 = v7 + 64;
      if ( *(_QWORD *)(v7 + 88) >= 8uLL )
        v13 = *v12;
      v16 = v13;
      LOWORD(v11) = 2 * v11;
      v17 = v11;
      if ( *(_QWORD *)(v7 + 88) >= 8uLL )
        v12 = (__int64 *)*v12;
      *(_QWORD *)&v14 = v12;
      WORD4(v14) = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
        v11,
        (int)&unk_18039AF46,
        v8,
        v9,
        (__int64 *)&v14,
        &v16);
    }
    std::wstring::wstring(a2, v7 + 64);
  }
  _Mtx_unlock(v6);
  return a2;
}
