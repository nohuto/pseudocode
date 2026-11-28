/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801B20E4
 * Callers:
 *     ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x1801BBAA0 (-LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994_____lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801B0960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (__int64)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994_____lambda_08dcb6601af1a7513701b4ad78028994___(
           v6,
           a4);
  v9[0] = v6;
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
