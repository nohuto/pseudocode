/*
 * XREFs of ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805FBCFC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStorageProviderBanners@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805FC550 (-CreateInstance@-$SimpleClassFactory@VStorageProviderBanners@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CA4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805FC948 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StorageProviderBanners,IUnknown,>(__int64 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // esi
  const GUID *v7; // rcx
  volatile int *v8; // rdx

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v2;
  v5 = (__int64)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 3) = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStorageProviderBanners>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v4 = &StorageProviderBanners::`vftable';
    LOBYTE(v3) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
      v3);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v7, &GUID_5efb46d7_47c0_4b68_acda_ded47c90ec91) )
    {
      *a1 = v5;
      v6 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v6 = -2147467262;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(v5, v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
