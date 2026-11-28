/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x180196F6C
 * Callers:
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A13E0 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___ @ 0x18019553C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (__int64)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___(
           v6,
           a4);
  v9[0] = v6;
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
