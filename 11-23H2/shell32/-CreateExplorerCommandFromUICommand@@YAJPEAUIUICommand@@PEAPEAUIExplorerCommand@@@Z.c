/*
 * XREFs of ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1804CDAC4
 * Callers:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801A6826 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180316290 (SHELL32_SHUICommandFromGUID.c)
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1804CFD90 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     ??0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z @ 0x1804CD77C (--0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z.c)
 *     ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x1804CE9F0 (-Release@CExplorerCommandOnUICommand@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateExplorerCommandFromUICommand(struct IUICommand *a1, struct IExplorerCommand **ppv)
{
  CExplorerCommandOnUICommand *v4; // rax
  CExplorerCommandOnUICommand *v5; // rbx
  unsigned int v6; // edi
  char IsEnabled; // al
  const QITAB *v8; // rdx

  *ppv = 0LL;
  v4 = (CExplorerCommandOnUICommand *)operator new(0x30uLL);
  if ( v4 )
    v5 = CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl);
    v8 = (const QITAB *)&`CExplorerCommandOnUICommand::QueryInterface'::`5'::qit;
    if ( !IsEnabled )
      v8 = &`CExplorerCommandOnUICommand::QueryInterface'::`7'::qit;
    v6 = QISearch(v5, v8, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)ppv);
    CExplorerCommandOnUICommand::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
