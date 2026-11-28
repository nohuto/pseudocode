/*
 * XREFs of ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180676280
 * Callers:
 *     ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183860 (-QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183880 (-QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801838A0 (-QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801838C0 (-QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(CBaseBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3730, a2, a3);
}
