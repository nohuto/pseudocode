/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180411624
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x180368050 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x18038C9E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1803D03D0 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // r14d
  signed int Error; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rdi
  HWND dwProcessId; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, const struct _GUID *); // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  dwProcessId = a2;
  *(_QWORD *)&a3->Data1 = 0LL;
  WindowThreadProcessId = GetWindowThreadProcessId((HWND)this, (LPDWORD)&dwProcessId);
  if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Error = CoreQueryApplicationService(
              (unsigned int)dwProcessId,
              &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
              &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
              &v12);
    if ( Error >= 0 )
    {
      v7 = v12;
      v11 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      Error = v8(v7, WindowThreadProcessId, &v11);
      if ( Error >= 0 )
        Error = (**v11)(v11, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return (unsigned int)Error;
}
