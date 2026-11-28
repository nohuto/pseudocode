/*
 * XREFs of ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006FDD4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x18006F48C (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-OnTimerExpire@123@A.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x18006F1E0 (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006F3E0 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18006FCA0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18006FCA0.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180070250 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_180070250.c)
 *     ?ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800702A4 (-ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180070340 (-_Move_assign@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800703D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800703D8.c)
 *     ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007075C (-RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014BB70 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180266F48 (-GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18026B984 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::TraceManager::OnTimerExpire(Microsoft::Diagnostics::TraceManager *this)
{
  Microsoft::Diagnostics::TraceManager *v1; // rbx
  struct _Mtx_internal_imp_t *v2; // r12
  _QWORD *v3; // rax
  __int64 v4; // rcx
  wchar_t **v5; // rcx
  __m128i v6; // xmm6
  Microsoft::Diagnostics::TraceManager *v7; // rcx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rdx
  __int64 *v13; // r13
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  char v20; // di
  unsigned __int8 *i; // r13
  Microsoft::Diagnostics::TraceManager *v22; // rcx
  const char *v23; // r9
  _FILETIME v24; // r13
  Microsoft::Diagnostics::TraceSlot *v25; // rdi
  unsigned int v26; // eax
  __int64 v27; // rdx
  char v28; // [rsp+20h] [rbp-138h]
  char v29; // [rsp+21h] [rbp-137h]
  __int128 v30; // [rsp+28h] [rbp-130h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-120h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-118h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-110h]
  __int64 v34; // [rsp+50h] [rbp-108h]
  __int64 v35; // [rsp+58h] [rbp-100h]
  unsigned __int8 *v36; // [rsp+60h] [rbp-F8h]
  __int128 v37; // [rsp+70h] [rbp-E8h]
  __m128i v38; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-B8h]
  struct _Mtx_internal_imp_t *v41; // [rsp+B0h] [rbp-A8h]
  char v42; // [rsp+B8h] [rbp-A0h]
  Microsoft::Diagnostics::TraceManager *v43; // [rsp+C0h] [rbp-98h]
  char v44; // [rsp+C8h] [rbp-90h]
  _QWORD Src[2]; // [rsp+D0h] [rbp-88h] BYREF
  unsigned __int64 v46; // [rsp+E0h] [rbp-78h]
  unsigned __int64 v47; // [rsp+E8h] [rbp-70h]
  _QWORD v48[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v1 = this;
  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  v41 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v42 = 1;
  v43 = v1;
  v44 = 1;
  if ( Microsoft::Diagnostics::TraceManager::ShouldReceiveTraceSessionUsage(v1) )
  {
    try
    {
      v30 = 0LL;
      v3 = operator new(0x60uLL);
      *v3 = v3;
      v3[1] = v3;
      v3[2] = v3;
      *((_WORD *)v3 + 12) = 257;
      *(_QWORD *)&v30 = v3;
      Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v4, &v30);
      v20 = 0;
      v28 = 0;
      for ( i = (unsigned __int8 *)&unk_180390738; ; i = v36 + 1 )
      {
        v36 = i;
        if ( i == (unsigned __int8 *)&unk_18039073C )
          break;
        pftDueTime = (_FILETIME)*i;
        v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
        if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
          v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
        v6 = *(__m128i *)&v5[2 * *(unsigned __int8 *)(*((_QWORD *)v1 + *(_QWORD *)&pftDueTime + 2) + 360LL)];
        std::wstring::wstring(v48, L"WPR_initiated_");
        v38 = v6;
        Microsoft::Diagnostics::operator+(Src, (__int64)v48, &v38);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        v29 = 0;
        v32 = 0LL;
        v33 = 0LL;
        v8 = 0LL;
        v34 = 0LL;
        v9 = 0LL;
        v35 = 0LL;
        v10 = *(_QWORD **)v30;
        v38.m128i_i64[0] = *(_QWORD *)v30;
        v11 = v46;
        while ( v10 != (_QWORD *)v30 )
        {
          v12 = Src;
          if ( v47 >= 8 )
            v12 = (_QWORD *)Src[0];
          v13 = v10 + 4;
          v14 = (__int64)(v10 + 4);
          if ( v10[7] >= 8uLL )
            v14 = *v13;
          *(_QWORD *)&v40 = v14;
          *((_QWORD *)&v40 + 1) = v10[6];
          v37 = v40;
          if ( *((_QWORD *)&v40 + 1) >= v11 )
          {
            if ( (unsigned int)_o__wcsnicmp(v37, v12, v11) )
              goto LABEL_24;
            v29 = 1;
            v15 = v33 + v10[9];
            if ( v15 < v33 )
              v15 = -1LL;
            v33 = v15;
            v16 = v32 + v10[8];
            if ( v16 < v32 )
              v16 = -1LL;
            v32 = v16;
            v17 = v10[10];
            v18 = v17 + v8;
            if ( v17 + v8 < v8 )
              v18 = -1LL;
            v8 = v18;
            v34 = v18;
            *(_QWORD *)&v37 = v10[11];
            v19 = v9 + v37;
            if ( v9 + (unsigned __int64)v37 < v9 )
              v19 = -1LL;
            v9 = v19;
            v35 = v19;
            std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
              (__int64 *)v1 + 50,
              &v39,
              v13);
            if ( v39 == *((_QWORD *)v1 + 50)
              || *(_QWORD *)(v39 + 80) > v17
              || *(_QWORD *)(v39 + 88) > (unsigned __int64)v37 )
            {
LABEL_24:
              v11 = v46;
            }
            else
            {
              if ( v8 <= *(_QWORD *)(v39 + 80) )
                v8 = 0LL;
              else
                v8 -= *(_QWORD *)(v39 + 80);
              v34 = v8;
              v11 = v46;
              if ( v9 > *(_QWORD *)(v39 + 88) )
                v9 -= *(_QWORD *)(v39 + 88);
              else
                v9 = 0LL;
              v35 = v9;
            }
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>,std::_Iterator_base0>::operator++(&v38);
          v10 = (_QWORD *)v38.m128i_i64[0];
        }
        if ( v29
          && (v24 = pftDueTime,
              v25 = (Microsoft::Diagnostics::TraceSlot *)*((_QWORD *)v1 + *(_QWORD *)&pftDueTime + 2),
              v26 = Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(v7),
              Microsoft::Diagnostics::TraceSlot::ShouldThrottleBasedOnTraceSessionUsage(
                v25,
                (struct Microsoft::Diagnostics::TraceSessionDetails *)&v32,
                v26)) )
        {
          v20 = 1;
          v28 = 1;
          LOBYTE(v27) = 2;
          Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((_QWORD *)v1 + *(_QWORD *)&v24 + 2), v27);
        }
        else
        {
          v20 = v28;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
      v22 = (Microsoft::Diagnostics::TraceManager *)((char *)v1 + 400);
      if ( (__int128 *)((char *)v1 + 400) != &v30 )
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::_Move_assign(
          v22,
          &v30);
      if ( v20 )
      {
        pftDueTime = (_FILETIME)(-10000LL * Microsoft::Diagnostics::TraceManager::GetUnthrottleTimerPeriodMillis(v22));
        SetThreadpoolTimer(*((PTP_TIMER *)v1 + 58), &pftDueTime, 0, 0);
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
        &v30,
        &v30,
        *(_QWORD *)(v30 + 8));
      std::_Deallocate<16,0>((char *)v30, 0x60uLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x70F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v23);
      v2 = v41;
      v1 = v43;
    }
    Microsoft::Diagnostics::TraceManager::RearmTimer(v1);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::RearmTimer(v1);
  }
  _Mtx_unlock(v2);
}
