/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058DC0
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C710 (-QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C730 (-QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C750 (-QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C770 (-QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C790 (-QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C7B0 (-QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C7D0 (-QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C7F0 (-QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C810 (-QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C830 (-QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeHost::QueryInterface(CProperTreeHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806CB4E0, a2, a3);
}
