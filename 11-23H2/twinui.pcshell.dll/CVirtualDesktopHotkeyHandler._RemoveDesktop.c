/*
 * XREFs of ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVirtualDesktop@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAA_NXZ
 *     ?IsRemoteDesktop@CVirtualDesktopHotkeyHandler@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopHotkeyHandler::_RemoveDesktop(CVirtualDesktopHotkeyHandler *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 *v10; // rax
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  CVirtualDesktopHotkeyHandler *v15; // rcx
  int v16; // eax
  int IsRemoteDesktop; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 *v21; // rax
  int v22; // eax
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 *v25; // rax
  RTL_SRWLOCK *v27[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IVirtualDesktop **v29; // [rsp+70h] [rbp+30h] BYREF
  struct IVirtualDesktop *v30; // [rsp+78h] [rbp+38h] BYREF
  __int64 v31; // [rsp+80h] [rbp+40h] BYREF
  struct IVirtualDesktop **v32; // [rsp+88h] [rbp+48h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v27);
  v31 = 0LL;
  v2 = *((_QWORD *)this + 3);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 360LL);
  v29 = (struct IVirtualDesktop **)&v31;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktop>>::operator IVirtualDesktop * *((__int64 **)&v29);
  v5 = v3(v2, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    v30 = 0LL;
    v8 = *((_QWORD *)this + 3);
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v8 + 376LL);
    v29 = &v30;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktop>>::operator IVirtualDesktop * *((__int64 **)&v29);
    v11 = v9(v8, v31, 6LL, v10);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetImpl'::`2'::impl,
            v12,
            v13,
            v14) )
    {
      if ( v11 != -2147316575 )
      {
        goto LABEL_14;
      }
      v7 = 1;
      v23 = *((_QWORD *)this + 3);
      v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v23 + 376LL);
      v29 = &v30;
      v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktop>>::operator IVirtualDesktop * *((__int64 **)&v29);
      v22 = v24(v23, v31, 5LL, v25);
LABEL_13:
      v11 = v22;
LABEL_14:
      if ( v11 >= 0 )
      {
        IsRemoteDesktop = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
                            *((_QWORD *)this + 4),
                            v31,
                            v30,
                            v7);
        v6 = IsRemoteDesktop;
        if ( IsRemoteDesktop < 0 )
        {
          v18 = 228LL;
          goto LABEL_18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          227LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
          (const char *)(unsigned int)v11);
        v6 = v11;
      }
LABEL_19:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v30);
      goto LABEL_20;
    }
    v16 = 0;
    LODWORD(v29) = 0;
    if ( v11 < 0 )
    {
      if ( v11 == -2147316575 )
      {
LABEL_10:
        v7 = 1;
        v19 = *((_QWORD *)this + 3);
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v19 + 376LL);
        v32 = &v30;
        v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktop>>::operator IVirtualDesktop * *((__int64 **)&v32);
        v22 = v20(v19, v31, 5LL, v21);
        goto LABEL_13;
      }
    }
    else
    {
      IsRemoteDesktop = CVirtualDesktopHotkeyHandler::IsRemoteDesktop(
                          v15,
                          (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopHotkeyHandler **))v30,
                          (int *)&v29);
      v6 = IsRemoteDesktop;
      if ( IsRemoteDesktop < 0 )
      {
        v18 = 208LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
          (const char *)(unsigned int)IsRemoteDesktop);
        goto LABEL_19;
      }
      v16 = (int)v29;
    }
    if ( !v16 )
    {
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    198LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v31);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v27);
  return v6;
}
