/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___ @ 0x1803F025C
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___ @ 0x1803F04A4 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147_____lambda_83293ca6db051c06a61bbc978848d147___ @ 0x1803F00B8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_83293ca6db051.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_83293ca6db051c06a61bbc978848d147___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147_____lambda_83293ca6db051c06a61bbc978848d147___(
         &v10,
         a4);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = v6;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
