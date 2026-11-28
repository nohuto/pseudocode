/*
 * XREFs of ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180483C70
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176130 (-QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176150 (-QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176170 (-QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176190 (-QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(CAutomationCM *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1930, a2, a3);
}
