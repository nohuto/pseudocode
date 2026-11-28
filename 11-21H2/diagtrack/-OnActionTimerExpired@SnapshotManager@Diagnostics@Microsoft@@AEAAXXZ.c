/*
 * XREFs of ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025AF30
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x180259A30 (--$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExp.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x1801612DC (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_6025f35129f08697a4eb8c04f867219b___ @ 0x1802598EC (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18025A55C (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 *     _lambda_6025f35129f08697a4eb8c04f867219b_::_lambda_6025f35129f08697a4eb8c04f867219b_ @ 0x18025A6A0 (_lambda_6025f35129f08697a4eb8c04f867219b_--_lambda_6025f35129f08697a4eb8c04f867219b_.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025A824 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18025AB00 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025B128 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  unsigned __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // eax
  char *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-9h] BYREF
  char *v16[3]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v17; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+68h] [rbp+2Fh]
  __int128 v19; // [rsp+70h] [rbp+37h] BYREF
  __int64 v20; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  ULONGLONG v22; // [rsp+A0h] [rbp+67h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v15, this);
  v22 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    goto LABEL_16;
  v2 = lambda_6025f35129f08697a4eb8c04f867219b_::_lambda_6025f35129f08697a4eb8c04f867219b_(
         v16,
         &v22,
         (__int64)&v19,
         (__int64)&v17);
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_6025f35129f08697a4eb8c04f867219b___(
    (__int64 **)this + 10,
    v2);
  v3 = v19;
  if ( (_QWORD)v19 != *((_QWORD *)&v19 + 1) )
  {
    gsl::details::extent_type<-1>::extent_type<-1>(&v14, (__int64)(*((_QWORD *)&v19 + 1) - v19) >> 2);
    *((_QWORD *)&v14 + 1) = v3;
    if ( (_QWORD)v14 == -1LL || !v3 && (_QWORD)v14 )
    {
      _o_terminate(v5, v4);
      goto LABEL_18;
    }
    v14 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(v16, (__int64 *)&v14);
    v8 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v6, (__int64 *)&v14, 0, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( (_QWORD)v17 == *((_QWORD *)&v17 + 1) )
    goto LABEL_16;
  Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
    (__int64 *)v16,
    (__int64)&v17);
  v9 = v16[0];
  gsl::details::extent_type<-1>::extent_type<-1>(&v14, (v16[1] - v16[0]) >> 4);
  if ( (_QWORD)v14 == -1LL || !v9 && (_QWORD)v14 )
  {
LABEL_18:
    _o_terminate(v11, v10);
    __debugbreak();
    JUMPOUT(0x18025B121LL);
  }
  *((_QWORD *)&v14 + 1) = v9;
  v13 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v11, (__int64 *)&v14, 0, v12);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v13);
  if ( v16[0] )
    std::_Deallocate<16,0>(v16[0], (v16[2] - v16[0]) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_16:
  Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(this);
  std::vector<std::wstring>::_Tidy((char **)&v17);
  std::vector<unsigned int>::_Tidy((__int64)&v19);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}
