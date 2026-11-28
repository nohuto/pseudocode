/*
 * XREFs of ?EnsureWatchingCurrentThread@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007B2CC
 * Callers:
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800310D8 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180054BE0 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800704C0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800707D0 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800B8C00 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18007BB4C (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180251958 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *Local; // rax

  if ( !*(_DWORD *)(a1 + 32) )
  {
    v2 = a1 + 8;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      LOBYTE(a2) = 1;
      Local = (_QWORD *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                          a1,
                          a2);
      *(_QWORD *)v2 = Local;
      if ( Local )
      {
        *(_QWORD *)(v2 + 16) = *Local;
        *Local = v2;
        *(_DWORD *)(v2 + 24) = GetCurrentThreadId();
      }
    }
    else
    {
      *(_QWORD *)v2 = 0LL;
    }
  }
}
