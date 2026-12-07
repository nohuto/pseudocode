/*
 * XREFs of ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CApplicationFrameService::_FindFrameWrapper__lambda_691d3b14a6f357c8b21f2100038d6bd9___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::OnChromeOffsetsChanged(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2)
{
  volatile int *v4; // rbx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h] BYREF
  volatile int *v11; // [rsp+48h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF

  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int128 *))(*(_QWORD *)a2 + 120LL))(a2, &v12) >= 0
    && (*(int (__fastcall **)(struct IApplicationFrame *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v10) >= 0
    && (*(int (__fastcall **)(struct IApplicationFrame *, volatile int **))(*(_QWORD *)a2 + 24LL))(a2, &v11) >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v8 = 0LL;
    v4 = v11;
    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v8);
    if ( (int)CApplicationFrameService::_FindFrameWrapper__lambda_691d3b14a6f357c8b21f2100038d6bd9___(
                (_QWORD *)this - 6,
                v4,
                &v8) >= 0 )
    {
      v9 = 0LL;
      v5 = *((_QWORD *)this + 15);
      v6 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 48LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v9);
      if ( v6(v5, (v8 + 8) & -(__int64)(v8 != 0), &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v9) >= 0 )
      {
        *(_OWORD *)(v8 + 88) = v12;
        *(_DWORD *)(v8 + 104) = v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 488LL))(v9);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v9);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v8);
  }
  return 0LL;
}
