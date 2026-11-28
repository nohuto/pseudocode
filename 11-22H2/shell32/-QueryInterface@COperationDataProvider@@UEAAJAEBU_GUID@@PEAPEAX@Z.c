/*
 * XREFs of ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B83D0
 * Callers:
 *     ?QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172ED0 (-QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18038AD00 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationDataProvider::QueryInterface(LPUNKNOWN punkOuter, GUID *rguid2, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(punkOuter, &`COperationDataProvider::QueryInterface'::`2'::qit, rguid2, ppv);
  if ( (int)v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, rguid2) )
    {
      if ( punkOuter[8].lpVtbl
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, void **, __int64))punkOuter[8].lpVtbl->QueryInterface)(
                        punkOuter[8].lpVtbl,
                        rguid2,
                        ppv,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
