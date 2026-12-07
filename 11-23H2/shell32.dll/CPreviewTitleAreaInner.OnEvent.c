/*
 * XREFs of ?OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPreviewTitleAreaInner::OnEvent(
        CPreviewTitleAreaInner *this,
        struct DirectUI::Event *a2,
        __int64 a3,
        int *a4)
{
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v6 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ImmersiveColorSchemeChange;
    if ( operator==((_QWORD *)a2 + 1, &v6) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 29) + 32LL))((char *)this + 232);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
