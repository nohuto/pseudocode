/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___ @ 0x1801B246C
 * Callers:
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801BA950 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026_____lambda_8810f743cb6386bf85de5eda4cada026___ @ 0x1801B0908 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (__int64)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026_____lambda_8810f743cb6386bf85de5eda4cada026___(
           v6,
           a4);
  v9[0] = v6;
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
