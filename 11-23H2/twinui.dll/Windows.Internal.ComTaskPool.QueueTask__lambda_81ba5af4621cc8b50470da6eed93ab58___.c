/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___
 * Callers:
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___(
           v6,
           a4);
  }
  v7 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, (__int64)v6, 0LL, v6);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
  return v7;
}
