/*
 * XREFs of ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z
 * Callees:
 *     ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ChromeManager::RuntimeClassInitialize(ChromeManager *this, struct IUnknown *a2)
{
  void **v4; // rdi
  const struct _GUID *v5; // rdx
  int Instance; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(void *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(void *, GUID *, __int64 *); // rbx
  int v10; // eax
  const struct _GUID *v11; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  HWND v16; // [rsp+40h] [rbp+18h] BYREF

  v4 = (void **)((char *)this + 40);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 5);
  Instance = CoverWindow_CreateInstance(a2, v5, v4);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  v15 = 0LL;
  v8 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v4;
  v9 = **v8;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  v10 = v9(v8, &GUID_2122d367_9c2a_4d30_ba5e_105a9e2c3965, &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    v13 = 107LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_6;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v7 = v10;
  if ( v10 < 0 )
  {
    v13 = 110LL;
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 6);
  v10 = JointDivider_CreateInstance(v16, v11, (void **)this + 6);
  v7 = v10;
  if ( v10 < 0 )
  {
    v13 = 111LL;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  return v7;
}
