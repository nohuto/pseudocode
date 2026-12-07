/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // r14d
  int ApplicationService; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rdi
  HWND dwProcessId; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, const struct _GUID *); // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  dwProcessId = a2;
  *(_QWORD *)&a3->Data1 = 0LL;
  WindowThreadProcessId = GetWindowThreadProcessId((HWND)this, (LPDWORD)&dwProcessId);
  if ( WindowThreadProcessId || (ApplicationService = ResultFromKnownLastError(), ApplicationService >= 0) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    ApplicationService = CoreQueryApplicationService(
                           (unsigned int)dwProcessId,
                           (__int64)&GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                           (__int64)&GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                           (__int64)&v12);
    if ( ApplicationService >= 0 )
    {
      v7 = v12;
      v11 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      ApplicationService = v8(v7, WindowThreadProcessId, &v11);
      if ( ApplicationService >= 0 )
      {
        ApplicationService = (**v11)(v11, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return (unsigned int)ApplicationService;
}
