/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168BD0
 * Callers:
 *     ?QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A1A0 (-QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A1C0 (-QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A1E0 (-QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A200 (-QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A220 (-QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A240 (-QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A260 (-QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A280 (-QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A2A0 (-QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A2C0 (-QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A2E0 (-QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A300 (-QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A320 (-QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A340 (-QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A360 (-QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A380 (-QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A3A0 (-QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A3C0 (-QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A3E0 (-QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A400 (-QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A420 (-QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A440 (-QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_18062E280, a2, a3);
}
