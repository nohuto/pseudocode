/*
 * XREFs of ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802390B8
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180234348 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180251538 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::ReturnFocus(
        CPenWorkspaceExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  ExperienceManagerUtils *v10; // rcx
  HWND v11; // rbx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v14; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 440) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x391,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
      return v4;
    }
    v14 = 0LL;
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v7 = v6(v5, &IID_ILockScreenViewManager, &GUID_053bf212_5a22_4a75_87eb_dfca4ea90e02, &v14);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 916LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      goto LABEL_9;
    }
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 918LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v10 = (ExperienceManagerUtils *)*((_QWORD *)this + 21);
    if ( v10 )
    {
      v11 = ExperienceManagerUtils::WindowFromViewWrapper(v10, a2);
      if ( GetForegroundWindow() == v11 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 76) + 24LL))(
                *((_QWORD *)this + 76),
                0xFFFFLL);
        v4 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A0,
            (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
          return v4;
        }
      }
    }
  }
  return 0LL;
}
