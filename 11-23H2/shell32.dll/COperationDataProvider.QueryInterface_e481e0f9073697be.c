/*
 * XREFs of ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     SHELL32_CreateDefaultOperationDataProvider
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall COperationDataProvider::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(punkOuter, &`COperationDataProvider::QueryInterface'::`2'::qit, riid, ppv);
  if ( (int)v6 < 0 && IsEqualGUID(&IID_IMarshal, riid) )
  {
    if ( punkOuter[8].lpVtbl
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **, __int64))punkOuter[8].lpVtbl->QueryInterface)(
                      punkOuter[8].lpVtbl,
                      riid,
                      ppv,
                      v6);
    }
  }
  return (unsigned int)v6;
}
