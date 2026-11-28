/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___ @ 0x180114118
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x18033E7B8 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D4AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d694473eca8714b8a50ef0ac9e801d20_____lambda_d694473eca8714b8a50ef0ac9e801d20___ @ 0x18011408C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d694473eca871.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // edi
  volatile signed __int32 *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d694473eca8714b8a50ef0ac9e801d20_____lambda_d694473eca8714b8a50ef0ac9e801d20___(
         &v9,
         a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v7 = SHTaskPoolQueueTask(0LL, 32LL, 0LL, 0LL, v5, 0LL);
  if ( v5 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
