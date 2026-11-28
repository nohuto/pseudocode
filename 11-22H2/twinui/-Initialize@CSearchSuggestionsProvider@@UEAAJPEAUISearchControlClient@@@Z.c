/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z @ 0x18035FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ??4?$ComPtr@UISearchControlClient@@@WRL@Microsoft@@QEAAAEAV012@PEAUISearchControlClient@@@Z @ 0x18035F5DC (--4-$ComPtr@UISearchControlClient@@@WRL@Microsoft@@QEAAAEAV012@PEAUISearchControlClient@@@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        struct ISearchControlClient *a2,
        char a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  Microsoft::WRL::ComPtr<ISearchControlClient>::operator=((__int64 *)this + 16, (__int64)a2);
  return 0LL;
}
