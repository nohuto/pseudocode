/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bf8fba1ed9badfe4626257f193e20cdf___
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf___::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf_____lambda_bf8fba1ed9badfe4626257f193e20cdf___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bf8fba1ed9badfe4626257f193e20cdf___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (__int64)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf___::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf_____lambda_bf8fba1ed9badfe4626257f193e20cdf___(
           v6,
           a4);
  }
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v6, 0LL, v6);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
