/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x18026AD98
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180012930 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(_QWORD **a1, int a2)
{
  bool v3; // si
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  void (__fastcall *v6)(_QWORD **, GUID *, IUnknown **); // rbx
  char v7; // r12
  void *v8; // rbx
  int (__fastcall *v9)(void *, __int64 *); // rdi
  unsigned int i; // r14d
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, GUID *, IUnknown **); // rdi
  void (__fastcall *v13)(_QWORD **, GUID *, IUnknown **); // rbx
  bool v14; // bl
  IUnknown *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  void *v17[2]; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp+58h] BYREF

  v19 = 0;
  v3 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &v19) && v19 != 1 )
      v3 = 1;
  }
  if ( (*(int (__fastcall **)(_QWORD *, int *))(*a1[21] + 56LL))(a1[21], &v18) >= 0 && v18 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*a1[21] + 40LL))(a1[21], 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1[23] + 104LL))(a1[23], 0LL, (4 * !v3) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    punk = 0LL;
    v19 = 4;
    v6 = (void (__fastcall *)(_QWORD **, GUID *, IUnknown **))(*a1)[4];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v6(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 2;
    LOBYTE(v6) = IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_IImmersiveMonitorService,
                   &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( (_BYTE)v6 )
    {
      v16 = 0LL;
      v8 = ppvOut;
      v9 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
      if ( v9(v8, &v16) >= 0
        && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v19) >= 0 )
      {
        for ( i = 0; i < v19; ++i )
        {
          v15 = 0LL;
          v11 = v16;
          v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v16 + 32LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
          if ( v12(v11, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v15) >= 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            if ( IUnknown_QueryService(
                   v15,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   (void **)&punk) >= 0 )
              ((void (__fastcall *)(IUnknown *))punk->__vftable[4].QueryInterface)(punk);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    }
    v17[0] = 0LL;
    v14 = 0;
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v17);
      punk = 0LL;
      v19 = 18;
      v13 = (void (__fastcall *)(_QWORD **, GUID *, IUnknown **))(*a1)[4];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v13(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      v7 = 11;
      if ( IUnknown_QueryService(punk, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, v17) >= 0 )
        v14 = 1;
    }
    if ( (v7 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( v14 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v17[0] + 24LL))(v17[0], 2LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v17);
    return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
