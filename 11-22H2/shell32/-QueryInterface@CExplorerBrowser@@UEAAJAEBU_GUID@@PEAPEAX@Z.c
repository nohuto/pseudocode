/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AC430
 * Callers:
 *     ?QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DDF0 (-QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DE10 (-QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DE30 (-QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DE50 (-QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DE70 (-QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DE90 (-QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DEB0 (-QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DED0 (-QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DEF0 (-QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DF10 (-QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DF30 (-QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DF50 (-QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DF70 (-QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DF90 (-QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DFB0 (-QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DFD0 (-QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DFF0 (-QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E010 (-QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E030 (-QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E050 (-QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E070 (-QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016E090 (-QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_1806DFBB0, a2, a3);
}
