/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x180087680
 * Callers:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800875B0 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x1800876FC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  unsigned int v7; // ebx
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___(
                   v6,
                   a4);
  v9 = v6;
  v7 = SHTaskPoolQueueTask(0LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
