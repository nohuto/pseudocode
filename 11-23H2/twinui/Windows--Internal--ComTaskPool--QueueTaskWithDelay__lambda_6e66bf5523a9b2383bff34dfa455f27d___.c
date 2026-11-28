/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6e66bf5523a9b2383bff34dfa455f27d___ @ 0x1800C163C
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800C18BC (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d_____lambda_6e66bf5523a9b2383bff34dfa455f27d___ @ 0x1800C15A8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e66bf5523a9b.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6e66bf5523a9b2383bff34dfa455f27d___(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _QWORD *a4)
{
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e66bf5523a9b2383bff34dfa455f27d_____lambda_6e66bf5523a9b2383bff34dfa455f27d___(
         &v11,
         a4);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = v11;
  v10[0] = v5;
  if ( v11 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
