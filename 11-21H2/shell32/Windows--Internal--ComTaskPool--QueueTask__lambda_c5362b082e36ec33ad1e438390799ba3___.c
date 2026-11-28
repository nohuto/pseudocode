/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x18012280C
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18055D158 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____ @ 0x180119EA0 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cad.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3_____lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x1801225E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___--CTaskW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3_____lambda_c5362b082e36ec33ad1e438390799ba3___(
           (__int64)v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
