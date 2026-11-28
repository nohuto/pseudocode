/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_525588c7225d79da569dabba5666d4c8___ @ 0x180122330
 * Callers:
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180015F60 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE78C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____ @ 0x180119EA0 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cad.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_525588c7225d79da569dabba5666d4c8___()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  v0 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v1 = v0;
  v6 = v0;
  v2 = 0LL;
  if ( v0 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v0);
    *v1 = &off_18062CA30;
    v6 = 0LL;
    v2 = v1;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____(&v6);
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v2, 0LL);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v4;
}
