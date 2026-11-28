/*
 * XREFs of ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x180226A00
 * Callers:
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022BF90 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x18022EA1C (-RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
        ThemeExtensionPackageEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  ThemeExtensionPackageEventArgs *v6; // rcx
  _QWORD *v7; // rax
  ThemeExtensionPackageEventArgs *v8; // rdi
  int v9; // esi
  _QWORD *v10; // rsi
  __int64 v11; // rax

  v6 = *a1;
  if ( v6 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *a1 = 0LL;
  v7 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (ThemeExtensionPackageEventArgs *)v7;
  if ( v7 )
  {
    v10 = v7 + 1;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v7 + 1));
    *((_QWORD *)v8 + 7) = 1LL;
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable';
    *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    *((_QWORD *)v8 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v8 = &ThemeExtensionPackageEventArgs::`vftable';
    *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    *((_QWORD *)v8 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    v9 = ThemeExtensionPackageEventArgs::RuntimeClassInitialize(v8, *a2, *a3);
    v11 = *(_QWORD *)v8;
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(v11 + 8))(v8);
      *a1 = v8;
      (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(*(_QWORD *)v8 + 16LL))(v8);
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(v11 + 16))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
