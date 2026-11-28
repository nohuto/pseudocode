/*
 * XREFs of ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18066BE60
 * Callers:
 *     ?QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801831A0 (-QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801831C0 (-QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801831E0 (-QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183200 (-QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183220 (-QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183240 (-QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183260 (-QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183280 (-QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801832A0 (-QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801832C0 (-QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801832E0 (-QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183300 (-QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183320 (-QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183340 (-QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183360 (-QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183380 (-QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CQuickLinks::QueryInterface(CQuickLinks *this, struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface(this, a2, a3);
}
