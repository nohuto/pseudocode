/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_cef1c7e9e61cc5460e315c9307145843___ @ 0x1800B7D7C
 * Callers:
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E8F00 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____ @ 0x1800B8154 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f19e.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_cef1c7e9e61cc5460e315c9307145843___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  unsigned int v9; // ebx
  void *v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v11 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    v7[4] = *a4;
    *(_QWORD *)v7 = &off_18044FAF8;
    v11 = 0LL;
    v8 = v7;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e_____(&v11);
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a3);
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
