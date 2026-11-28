/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_80ec8c40286ee82205e16a8d0ef0c51c__void_ @ 0x1800C1574
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18005138C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_ @ 0x1800C16F4 (wistd--__function--__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_--__func_.c)
 */

__int64 __fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_80ec8c40286ee82205e16a8d0ef0c51c__void_(
        __int64 a1)
{
  __int64 *v2; // rdx

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__(a1 + 8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v2);
  return a1;
}
