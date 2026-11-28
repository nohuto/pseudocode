/*
 * XREFs of ?QueryInterface@CUnmappedXmlStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AB910
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUnmappedXmlStorage::QueryInterface(LPUNKNOWN punkOuter, GUID *rguid1, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(
                  punkOuter,
                  &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
                  rguid1,
                  ppv);
  if ( (_DWORD)v6 == -2147467262 )
  {
    if ( IsEqualGUID(rguid1, &IID_CUnmappedXmlStorage) )
    {
      *ppv = punkOuter;
      ((void (__fastcall *)(LPUNKNOWN))punkOuter->lpVtbl->AddRef)(punkOuter);
      LODWORD(v6) = 0;
    }
    else if ( IsEqualGUID(rguid1, &IID_IMarshal) )
    {
      if ( punkOuter[3].lpVtbl
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, void **, __int64))punkOuter[3].lpVtbl->QueryInterface)(
                        punkOuter[3].lpVtbl,
                        rguid1,
                        ppv,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
