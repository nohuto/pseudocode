/*
 * XREFs of ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x18004292C
 * Callers:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800428E8 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180042A70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DynamicProgIdSupport@@@details@wil@@QEAAX.c)
 *     ??0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ @ 0x180042B14 (--0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(
        _QWORD *a1)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *v2; // rax
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a1 = 0LL;
  v2 = (DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *)operator new(
                                                                       0x48uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::DynamicProgIdManagerWrapper(v2);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DynamicProgIdSupport>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DynamicProgIdSupport>::GetImpl'::`2'::impl,
      0LL);
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_cb814b2c_1013_5575_b900_2cf392e8c050, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
