/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x1803C43F4
 * Callers:
 *     ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803C4DB0 (-add_Dismissed@CSplashScreenEvents@@UEAAJPEAU-$ITypedEventHandler@PEAVSplashScreen@Activation@Ap.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x1803C3BA4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
           v3,
           a2);
  else
    v4 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
