/*
 * XREFs of ??0shared_cloud_store_state@details@wil@@QEAA@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@7@PEAUIWebAccount@Credentials@Security@7@PEBGAEBUWaitTimes@4567@@Z
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details::shared_cloud_store_state::shared_cloud_store_state(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        _DWORD *a6)
{
  char *v8; // rdx

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  *(_QWORD *)(a1 + 16) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  v8 = (char *)&pszDefault;
  if ( a5 )
  {
    v8 = a5;
  }
  std::wstring::wstring((__int64 *)(a1 + 24), v8);
  *(_DWORD *)(a1 + 56) = *a6;
  *(_DWORD *)(a1 + 60) = a6[1];
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return a1;
}
