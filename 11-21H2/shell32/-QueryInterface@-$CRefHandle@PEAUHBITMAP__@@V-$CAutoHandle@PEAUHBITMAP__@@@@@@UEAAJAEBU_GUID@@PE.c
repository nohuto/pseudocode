/*
 * XREFs of ?QueryInterface@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027C210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::QueryInterface(void *a1, const IID *a2, void **a3)
{
  return QISearch(
           a1,
           &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
