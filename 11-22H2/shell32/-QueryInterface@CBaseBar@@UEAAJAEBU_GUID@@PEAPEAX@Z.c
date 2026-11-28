/*
 * XREFs of ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180676CC0
 * Callers:
 *     ?QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183310 (-QueryInterface@CBaseBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183330 (-QueryInterface@CBaseBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183350 (-QueryInterface@CBaseBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183370 (-QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseBar::QueryInterface(CBaseBar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E35F0, a2, a3);
}
