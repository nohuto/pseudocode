/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1801D7AD2
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E159C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x1805C9381 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x1801E44AE (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0LL);
}
