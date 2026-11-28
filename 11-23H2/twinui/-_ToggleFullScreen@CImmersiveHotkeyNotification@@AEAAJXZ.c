/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026B014
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180012930 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(CImmersiveHotkeyNotification *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  int v4; // eax
  HRESULT v5; // ebx
  void (__fastcall *v6)(CImmersiveHotkeyNotification *, GUID *, IUnknown **); // rbx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  IUnknown *punk[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v16; // [rsp+78h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+38h] BYREF
  __int64 v18; // [rsp+88h] [rbp+40h] BYREF

  v18 = 0LL;
  v2 = *((_QWORD *)this + 23);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v4 = v3(v2, &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    punk[0] = 0LL;
    v6 = *(void (__fastcall **)(CImmersiveHotkeyNotification *, GUID *, IUnknown **))(*(_QWORD *)this + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    v6(this, &GUID_00000000_0000_0000_c000_000000000046, punk);
    v5 = IUnknown_QueryService(
           punk[0],
           (const GUID *const)&SID_FullScreenManager,
           &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    if ( v5 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v18, &v16);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v10 = *(_QWORD *)ppvOut;
        if ( v16 )
        {
          v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 56))(ppvOut, v18, 5LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v7 = (unsigned int)v11;
            v8 = 622LL;
            goto LABEL_5;
          }
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 48))(ppvOut, v18, 1LL);
          v5 = v12;
          if ( v12 < 0 )
          {
            v7 = (unsigned int)v12;
            v8 = 626LL;
            goto LABEL_5;
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v5 = 0;
        goto LABEL_14;
      }
      v7 = (unsigned int)v9;
      v8 = 619LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 616LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x265,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v5;
}
