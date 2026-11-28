/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082774
 * Callers:
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x18008195C (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081EF4 (-EnsureWatchingCurrentThread@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_P.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

char *__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        __int64 a1,
        char a2)
{
  __int64 v3; // rsi
  unsigned __int64 CurrentThreadId; // r14
  unsigned __int64 v5; // rdi
  __int64 i; // rax
  HANDLE ProcessHeap; // rax
  _QWORD *v9; // rbx
  void (__fastcall *v10)(HANDLE, _QWORD *); // rbp
  HANDLE v11; // rax
  signed __int64 v12; // rax

  v3 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xA;
  for ( i = *(_QWORD *)(v3 + 8 * (CurrentThreadId % 0xA)); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      return (char *)(i + 16);
  }
  if ( !a2 )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  v10 = (void (__fastcall *)(HANDLE, _QWORD *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v11 = GetProcessHeap();
    v10(v11, v9);
  }
  if ( !v9 )
    return 0LL;
  *(_DWORD *)v9 = CurrentThreadId;
  v9[1] = 0LL;
  v9[2] = 0LL;
  do
  {
    v12 = *(_QWORD *)(v3 + 8 * v5);
    v9[1] = v12;
  }
  while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v5), (signed __int64)v9, v12) );
  return (char *)(v9 + 2);
}
