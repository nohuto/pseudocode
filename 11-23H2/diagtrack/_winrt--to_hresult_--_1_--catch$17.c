/*
 * XREFs of _winrt::to_hresult_::_1_::catch$17 @ 0x180357870
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180177798 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x180178B64 (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1801ADE04 (--$to_hstring@PEBD$0A@@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x1801AE44C (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::to_hresult_::_1_::catch_17(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 56) + 8LL))(*(_QWORD *)(a2 + 56));
  *(_QWORD *)(a2 + 88) = *winrt::to_hstring<char const *,0>(
                            (struct winrt::impl::shared_hstring_header **)(a2 + 160),
                            (const CHAR **)(a2 + 152));
  v3 = winrt::hresult_error::hresult_error(a2 + 64, winrt::impl::error_fail, (__int64 *)(a2 + 88));
  winrt::hresult_error::to_abi(v3, *(_DWORD **)(a2 + 144));
  winrt::hresult_error::~hresult_error((OLECHAR **)(a2 + 64));
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 160));
  return 0LL;
}
