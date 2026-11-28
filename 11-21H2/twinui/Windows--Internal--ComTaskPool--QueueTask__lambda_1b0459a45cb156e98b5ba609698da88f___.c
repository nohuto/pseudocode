/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B7C70
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f_____lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B798C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b0459a45cb15.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1b0459a45cb156e98b5ba609698da88f___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // edi
  volatile signed __int32 *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f_____lambda_1b0459a45cb156e98b5ba609698da88f___(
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
  v7 = SHTaskPoolQueueTask(2LL, 2LL, 0LL);
  if ( v5 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
