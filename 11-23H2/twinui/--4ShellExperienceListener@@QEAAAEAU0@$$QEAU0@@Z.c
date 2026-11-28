/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C180
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x180074380 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18014B2B0 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18014BC14 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18014C0CC (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 */

__int64 __fastcall ShellExperienceListener::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    WindowsDeleteString(*(HSTRING *)a1);
    v4 = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
      (__int64 *)(a1 + 8),
      (char *)(a2 + 8));
    v5 = (__int64 *)(a2 + 16);
    if ( &v8 != (__int64 *)(a2 + 16) )
    {
      v6 = *v5;
      *v5 = 0LL;
      v4 = v6;
    }
    v8 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v4;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v8);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
