/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x18026DEB4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x180052AC4 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$move@AEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YA$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAU10@@Z @ 0x1801C9C5C (--$move@AEAU-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$unique_s.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x1801CEF3C (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  _BYTE *v4; // r12
  unsigned __int8 *v5; // r14
  _BYTE *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rax
  const HANDLE *v12; // r14
  DWORD v13; // ebx
  const char *v14; // r9
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  void *v17; // [rsp+40h] [rbp-58h] BYREF
  __int128 lpHandles; // [rsp+50h] [rbp-48h] BYREF
  _BYTE *v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v21; // [rsp+B0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  lpHandles = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = (unsigned __int8 *)&unk_18037BC84;
  v6 = 0LL;
  while ( v5 != (unsigned __int8 *)&unk_18037BC87 )
  {
    v7 = 2 * (*v5 + 27LL);
    v8 = *(_QWORD *)(a1 + 16 * (*v5 + 27LL));
    if ( v8 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8 * v7) + 24LL))(
            *(_QWORD *)(a1 + 8 * v7),
            &v16);
          v9 = std::move<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>> &>((__int64)&v16);
          std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            a2,
            v9);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x61,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v10);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v7) + 32LL))(*(_QWORD *)(a1 + 8 * v7)) )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v7) + 40LL))(*(_QWORD *)(a1 + 8 * v7));
        v21 = v11;
        if ( v6 == v4 )
        {
          std::vector<void *>::_Emplace_reallocate<void * const &>((const void **)&lpHandles, v6, &v21);
          v4 = v19;
          v6 = (_BYTE *)*((_QWORD *)&lpHandles + 1);
        }
        else
        {
          *(_QWORD *)v6 = v11;
          v6 += 8;
          *((_QWORD *)&lpHandles + 1) = v6;
        }
      }
    }
    ++v5;
  }
  v12 = (const HANDLE *)lpHandles;
  if ( (_BYTE *)lpHandles != v6 )
  {
    v13 = 330000;
    v16 = *(_OWORD *)&off_180343000;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16) )
      v13 = -1;
    if ( WaitForMultipleObjects((v6 - (_BYTE *)v12) >> 3, v12, 1, v13) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x75,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v14);
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&lpHandles);
  return a2;
}
