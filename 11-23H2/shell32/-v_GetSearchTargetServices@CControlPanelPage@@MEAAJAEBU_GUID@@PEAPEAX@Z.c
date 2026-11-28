/*
 * XREFs of ?v_GetSearchTargetServices@CControlPanelPage@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180692960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelPage::v_GetSearchTargetServices(
        CControlPanelPage *this,
        const struct _GUID *a2,
        void **ppv)
{
  return CoCreateInstance(&CLSID_CPLSearchTargetServices, 0LL, 3u, a2, ppv);
}
