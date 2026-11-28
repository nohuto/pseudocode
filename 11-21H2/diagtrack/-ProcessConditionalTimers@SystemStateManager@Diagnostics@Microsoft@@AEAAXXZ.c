/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800984CC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8000a9f90a218e4f5bcafdc2df493c22__void_::_Do_call @ 0x18016A990 (std--_Func_impl_no_alloc__lambda_8000a9f90a218e4f5bcafdc2df493c22__void_--_Do_call.c)
 *     _lambda_c959887e8f98e1a2c7e3208de3d70aee_::operator() @ 0x1801B2578 (_lambda_c959887e8f98e1a2c7e3208de3d70aee_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180098854 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1800F05B0 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800F0784 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F0A70 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // r13
  __int64 v2; // rdi
  struct _Mtx_internal_imp_t *v3; // r12
  __int64 v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  __int64 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // r15
  __int64 v12; // rsi
  __int64 v13; // r12
  const char *v14; // r9
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  _FILETIME v17; // rcx
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD *); // rcx
  _QWORD *v20; // rdx
  char *i; // rsi
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // [rsp+30h] [rbp-108h] BYREF
  __int128 v25; // [rsp+38h] [rbp-100h] BYREF
  __int64 v26; // [rsp+48h] [rbp-F0h]
  __int128 v27; // [rsp+50h] [rbp-E8h]
  Microsoft::Diagnostics::SystemStateManager *v28; // [rsp+60h] [rbp-D8h]
  __int128 v29; // [rsp+70h] [rbp-C8h]
  _QWORD *v30; // [rsp+80h] [rbp-B8h] BYREF
  __int16 v31; // [rsp+88h] [rbp-B0h]
  __m128i v32; // [rsp+90h] [rbp-A8h] BYREF
  char *v33; // [rsp+A0h] [rbp-98h]
  char v34; // [rsp+A8h] [rbp-90h]
  _QWORD Src[7]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD *v36; // [rsp+E8h] [rbp-50h]
  _QWORD v37[4]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v1 = this;
  v28 = this;
  v25 = 0LL;
  v2 = 0LL;
  v26 = 0LL;
  v3 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v33 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v34 = 1;
  v4 = **((_QWORD **)v1 + 11);
  v24 = v4;
  v5 = 0LL;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v6 = (_QWORD *)(v4 + 32);
    v7 = (__int64 *)(v4 + 64);
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 64) + 68LL) )
    {
      v8 = *(_QWORD *)(v4 + 48);
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v29 = v6;
      *((_QWORD *)&v29 + 1) = v8;
      v27 = v29;
      if ( (unsigned __int8)Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(v1) )
      {
        *(_BYTE *)(*v7 + 68) = 0;
        if ( (unsigned int)dword_1803FB270 > 5
          && (qword_1803FB280 & 0x200000400LL) != 0
          && (qword_1803FB288 & 0x200000400LL) == qword_1803FB288 )
        {
          v22 = *(_QWORD *)(*v7 + 24);
          v23 = (_QWORD *)(*v7 + 8);
          if ( *(_QWORD *)(*v7 + 32) >= 8uLL )
            v23 = (_QWORD *)*v23;
          v30 = v23;
          v31 = 2 * v22;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (__int64)v23,
            (int)&unk_18039CFBF,
            v9,
            v10,
            (__int64 *)&v30);
        }
        v15 = (_QWORD *)(*v7 + 8);
        *(_QWORD *)&v27 = *(_QWORD *)(*v7 + 24);
        if ( v15[3] >= 8uLL )
          v15 = (_QWORD *)*v15;
        std::wstring::wstring(v37, L"TimerWake: ");
        v32.m128i_i64[0] = (__int64)v15;
        v32.m128i_i64[1] = v27;
        v16 = Microsoft::Diagnostics::operator+(Src, (__int64)v37, &v32);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v17, (__int64)v16, (__int64)&unk_180404400);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        v18 = *v7;
        v36 = 0LL;
        v19 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(v18 + 136);
        if ( v19 )
          v36 = (_QWORD *)(**v19)(v19, Src);
        if ( v5 == v2 )
        {
          std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(&v25, v5, Src);
          v2 = v26;
          v5 = *((_QWORD *)&v25 + 1);
        }
        else
        {
          *(_QWORD *)(v5 + 56) = 0LL;
          std::_Func_class<void,>::_Reset_move(v5, Src);
          v5 += 64LL;
          *((_QWORD *)&v25 + 1) = v5;
        }
        if ( v36 )
        {
          v20 = Src;
          LOBYTE(v20) = v36 != Src;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v36 + 32LL))(v36, v20);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
    v4 = v24;
  }
  _Mtx_unlock(v3);
  v11 = (char *)v25;
  v12 = v25;
  v24 = v25;
  v13 = v5;
  *(_QWORD *)&v27 = v5;
  while ( v12 != v13 )
  {
    try
    {
      std::_Func_class<void,>::operator()(v12);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3CA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v14);
      v2 = v26;
      v5 = *((_QWORD *)&v25 + 1);
      v11 = (char *)v25;
      v12 = v24;
      v13 = v27;
      v1 = v28;
    }
    v12 += 64LL;
    v24 = v12;
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  if ( v11 )
  {
    for ( i = v11; i != (char *)v5; i += 64 )
      std::_Func_class<void,>::_Tidy(i);
    std::_Deallocate<16,0>(v11, (v2 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFC0uLL);
  }
}
