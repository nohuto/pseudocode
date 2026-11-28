/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x18026BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z @ 0x18026C5F0 (-_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(CIconicRepresentationLoader *this, int a2, HWND a3, int a4)
{
  int v5; // edx
  __int64 *v6; // rbx
  struct tagSIZE v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      v8.cx = HIWORD(a4);
      v8.cy = (unsigned __int16)a4;
      CIconicRepresentationLoader::_RequestImmersiveWindowIconic(this, a3, &v8);
    }
  }
  else if ( IsCompositionActive() )
  {
    v8 = 0LL;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v8,
                       &v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 9),
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           (void **)v6) >= 0 )
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v8 + 120LL))(v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v8);
  }
  return 0LL;
}
