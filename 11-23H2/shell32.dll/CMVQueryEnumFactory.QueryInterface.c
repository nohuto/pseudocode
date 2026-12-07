/*
 * XREFs of ?QueryInterface@CMVQueryEnumFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CMVQueryEnumFactory::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(punkOuter, &stru_18070ADE0, riid, ppv);
  if ( (int)v6 < 0 && IsEqualGUID(riid, &IID_IMarshal) )
  {
    if ( punkOuter[4].lpVtbl
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **, __int64))punkOuter[4].lpVtbl->QueryInterface)(
                      punkOuter[4].lpVtbl,
                      riid,
                      ppv,
                      v6);
    }
  }
  return (unsigned int)v6;
}
