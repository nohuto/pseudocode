/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x18052ED90
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18017B294 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x18052F9B1 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x18017D996 (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0);
}
