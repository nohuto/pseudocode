/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1801D7662
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E112C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x1805C9C91 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x1801E403E (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0LL);
}
