/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180254CB8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18001DC10 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(__int64 a1, int a2)
{
  void (__fastcall *v4)(__int64, GUID *, IUnknown **); // rbx
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  _BOOL8 v9; // rdx
  int v10; // esi
  IUnknown *punk[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  BOOL v14; // [rsp+50h] [rbp+20h] BYREF
  int v15; // [rsp+60h] [rbp+30h]
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  punk[0] = 0LL;
  v15 = 2;
  v4 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  v4(a1, &GUID_00000000_0000_0000_c000_000000000046, punk);
  v5 = IUnknown_QueryService(
         punk[0],
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v14);
    v5 = v8;
    if ( v8 < 0 )
    {
      v7 = 1195LL;
LABEL_11:
      v6 = (unsigned int)v8;
      goto LABEL_12;
    }
    v9 = !v14;
    v14 = !v14;
    v10 = a2 - 46;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, _BOOL8, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v9, 3LL);
        v5 = v8;
        if ( v8 < 0 )
        {
          v7 = 1205LL;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
      v5 = v8;
      if ( v8 < 0 )
      {
        v7 = 1201LL;
        goto LABEL_11;
      }
    }
    v5 = 0;
    goto LABEL_14;
  }
  v6 = (unsigned int)v5;
  v7 = 1192LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
