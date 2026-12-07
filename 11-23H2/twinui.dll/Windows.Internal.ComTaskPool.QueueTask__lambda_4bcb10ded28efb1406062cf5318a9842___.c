/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842___::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842_____lambda_4bcb10ded28efb1406062cf5318a9842___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (__int64)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842___::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842_____lambda_4bcb10ded28efb1406062cf5318a9842___(
           v6,
           a4);
  }
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v6, 0LL, v6);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
