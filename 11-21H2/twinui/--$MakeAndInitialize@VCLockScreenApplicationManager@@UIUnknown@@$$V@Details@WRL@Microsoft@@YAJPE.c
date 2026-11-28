/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18029FA9C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLockScreenApplicationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18029FD70 (-CreateInstance@-$SimpleClassFactory@VCLockScreenApplicationManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@QEAA@XZ @ 0x18029FB44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UI.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029FE00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18029FE00.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenApplicationManager,IUnknown,>(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  unsigned int Interface; // edi

  *a1 = 0LL;
  v1 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v2 = v1;
  if ( v1 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>(v1);
    *v2 = &CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
    v2[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vftable'{for `ILockScreenApplicationUtil'};
    v2[2] = &CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v2[8] = &CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenContentionFlyout>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::QueryInterface(v2);
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
