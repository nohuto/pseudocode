/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180255DCC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18001DC10 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  IUnknown *punk[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v14; // [rsp+78h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+40h] BYREF

  v16 = 0LL;
  v2 = *((_QWORD *)this + 23);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v4 = v3(v2, &v16);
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
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 689LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_16;
    }
    v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v16, &v14);
    v5 = v9;
    if ( v9 < 0 )
    {
      v8 = 692LL;
LABEL_12:
      v7 = (unsigned int)v9;
      goto LABEL_13;
    }
    v10 = *(_QWORD *)ppvOut;
    if ( v14 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 56))(ppvOut, v16, 5LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v8 = 695LL;
        goto LABEL_12;
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 48))(ppvOut, v16, 1LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v8 = 699LL;
        goto LABEL_12;
      }
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AE,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return (unsigned int)v5;
}
