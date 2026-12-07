/*
 * XREFs of ?OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameByWindow@CApplicationFrameService@@UEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::OnPositionChanged(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, struct IApplicationFrameProxy *, GUID *, __int64 *); // rbx
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  struct IApplicationFrameProxy *v7; // [rsp+60h] [rbp+30h] BYREF
  HWND v8; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_DWORD *)this + 36)
    && (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)a2 + 24LL))(a2, &v8) >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v7);
    if ( (int)CApplicationFrameService::GetFrameByWindow(
                (CApplicationFrameService *)((char *)this - 8),
                (volatile int *)v8,
                &v7) >= 0 )
    {
      v6 = 0LL;
      v3 = *((_QWORD *)this + 15);
      v4 = *(int (__fastcall **)(__int64, struct IApplicationFrameProxy *, GUID *, __int64 *))(*(_QWORD *)v3 + 48LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v6);
      if ( v4(v3, v7, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 488LL))(v6);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v6);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v7);
  }
  return 0LL;
}
