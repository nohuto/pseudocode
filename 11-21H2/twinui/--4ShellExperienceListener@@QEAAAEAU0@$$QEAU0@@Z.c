/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180075E28
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18000AE90 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x180075D80 (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18011DAD8 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011E44C (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceListener::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    WindowsDeleteString(*(HSTRING *)a1);
    v4 = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    v5 = (__int64 *)(a2 + 8);
    v6 = 0LL;
    if ( &v11 != (__int64 *)(a2 + 8) )
    {
      v6 = *v5;
      *v5 = 0LL;
    }
    v7 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = (__int64 *)(a2 + 16);
    if ( &v11 != (__int64 *)(a2 + 16) )
    {
      v9 = *v8;
      *v8 = 0LL;
      v4 = v9;
    }
    v11 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v4;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
