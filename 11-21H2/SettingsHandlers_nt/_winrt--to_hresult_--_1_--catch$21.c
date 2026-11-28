/*
 * XREFs of _winrt::to_hresult_::_1_::catch$21 @ 0x1802433D4
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_GetProcessHeap @ 0x1800102D7 (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x1800102E3 (WINRT_IMPL_HeapFree.c)
 *     WINRT_IMPL_SysFreeString @ 0x18001038B (WINRT_IMPL_SysFreeString.c)
 *     ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x180129EE8 (--$to_hstring@PEBD$0A@@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x18012FB80 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::to_hresult_::_1_::catch_21(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  OLECHAR *v6; // rcx
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  HANDLE ProcessHeap; // rax

  *(_QWORD *)(a2 + 120) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 40) + 8LL))(*(_QWORD *)(a2 + 40));
  v3 = (__int64 *)winrt::to_hstring<char const *,0>(
                    (struct winrt::impl::shared_hstring_header **)(a2 + 128),
                    (const CHAR **)(a2 + 120));
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_DWORD *)(a2 + 72) = -1430532899;
  *(_DWORD *)(a2 + 76) = -2147483637;
  *(_QWORD *)(a2 + 80) = 0LL;
  winrt::hresult_error::originate(a2 + 64, 0x8000000B, *v3);
  winrt::hresult_error::to_abi(a2 + 64, *(_DWORD **)(a2 + 112));
  if ( *(_QWORD *)(a2 + 80) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)(a2 + 80));
  v6 = *(OLECHAR **)(a2 + 64);
  if ( v6 )
    WINRT_IMPL_SysFreeString(v6);
  v7 = *(volatile signed __int32 **)(a2 + 128);
  if ( v7 )
  {
    v8 = _InterlockedDecrement(v7 + 6);
    if ( v8 )
    {
      if ( v8 < 0 )
        _o_terminate(v6, v4, v5);
    }
    else
    {
      ProcessHeap = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v7);
    }
  }
  return 0LL;
}
