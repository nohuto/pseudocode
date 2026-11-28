/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x18006EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006ED3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TUC@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  char *v6; // rbx
  unsigned __int8 (*v7)(void); // rax
  void (__fastcall *v8)(char *, GUID *, IUnknown **); // rbx
  HRESULT v9; // ebx
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h]
  _OWORD v17[41]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v16 = 0;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TUC>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TUC>::GetImpl'::`2'::impl,
    a2,
    a3);
  v4 = 0;
  v5 = 0;
  v6 = (char *)&unk_180446C30;
  do
  {
    v7 = (unsigned __int8 (*)(void))*((_QWORD *)v6 + 2);
    if ( !v7 || v7() )
      v17[v4++] = *(_OWORD *)v6;
    ++v5;
    v6 += 24;
  }
  while ( v5 < 0x29 );
  if ( !v4 )
    return 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  v16 = 2;
  v8 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v8((char *)this - 40, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  v9 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( v9 < 0 )
  {
    v12 = (unsigned int)v9;
    v13 = 379LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _OWORD *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            v4,
            v17,
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveHotkeyNotification *)40),
            (char *)this + 112);
    v9 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
      return 0LL;
    }
    v12 = (unsigned int)v10;
    v13 = 384LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
