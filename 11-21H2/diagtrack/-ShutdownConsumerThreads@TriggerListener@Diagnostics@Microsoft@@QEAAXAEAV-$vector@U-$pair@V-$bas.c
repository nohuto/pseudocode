/*
 * XREFs of ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18026DD9C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAX$$QEAPEAX@Z @ 0x180175D70 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAX$$QEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  const char *v8; // r9
  __int64 v9; // rsi
  __int64 i; // rbx
  HANDLE *lpHandles[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = (unsigned __int8 *)&unk_18037BC84;
  do
  {
    v5 = *(_QWORD *)(a1 + 16 * (*v4 + 27LL));
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    ++v4;
  }
  while ( v4 != (unsigned __int8 *)&unk_18037BC87 );
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != v7 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v12 = 0LL;
    do
    {
      v14 = *(_QWORD *)(v6 + 16);
      std::vector<void *>::emplace_back<void *>((__int64)lpHandles, &v14);
      v6 += 24LL;
    }
    while ( v6 != v7 );
    if ( WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x93,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v8);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    v9 = a2[1];
    for ( i = *a2; i != v9; i += 24LL )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)(i + 16),
        0LL);
  }
}
