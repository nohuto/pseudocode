/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x18000AF1C
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18000AE90 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x180040B94 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$4 @ 0x1800DDA6C (_std--_Uninit_move_ShellExperienceListener___ShellExperienceListener___std--allocator_ShellExper.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18011DAD8 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 16);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
