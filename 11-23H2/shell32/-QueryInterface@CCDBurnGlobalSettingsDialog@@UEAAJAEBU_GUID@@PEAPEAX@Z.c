/*
 * XREFs of ?QueryInterface@CCDBurnGlobalSettingsDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnGlobalSettingsDialog::QueryInterface(
        CCDBurnGlobalSettingsDialog *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E14E8, a2, a3);
}
