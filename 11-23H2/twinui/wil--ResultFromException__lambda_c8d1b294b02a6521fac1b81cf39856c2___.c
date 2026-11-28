/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x1800536B0
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180053180 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x180053844 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18014BC14 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  char v5; // al
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v14; // rdi
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = (unsigned __int64 *)(*(_QWORD *)a1 + 216LL);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 >= *(_QWORD *)(*(_QWORD *)a1 + 224LL) || *v2 > v3 )
  {
    v4 = 0LL;
    v5 = 0;
  }
  else
  {
    v5 = 1;
    v4 = 0LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 232LL);
  if ( v5 )
  {
    v14 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v3 - *v2) >> 3);
    if ( v2[1] == v6 )
      std::vector<ShellExperienceListener>::_Reserve(v2);
    ShellExperienceListener::ShellExperienceListener(v2[1], *v2 + 40 * v14);
  }
  else
  {
    if ( v2[1] == v6 )
      std::vector<ShellExperienceListener>::_Reserve(v2);
    v7 = v2[1];
    *(_QWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_BYTE *)(v7 + 32) = 0;
    if ( v7 != v3 )
    {
      WindowsDeleteString(0LL);
      *(_QWORD *)v7 = 0LL;
      *(_QWORD *)v7 = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
      v8 = (__int64 *)(v3 + 8);
      v9 = 0LL;
      if ( &v15 != (__int64 *)(v3 + 8) )
      {
        v9 = *v8;
        *v8 = 0LL;
      }
      v10 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 8) = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v11 = (__int64 *)(v3 + 16);
      if ( &v15 != (__int64 *)(v3 + 16) )
      {
        v12 = *v11;
        *v11 = 0LL;
        v4 = v12;
      }
      v15 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = v4;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
      *(_QWORD *)(v7 + 24) = *(_QWORD *)(v3 + 24);
      *(_BYTE *)(v7 + 32) = *(_BYTE *)(v3 + 32);
    }
  }
  v2[1] += 40LL;
  ***(_QWORD ***)(a1 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 296LL);
  return 0LL;
}
