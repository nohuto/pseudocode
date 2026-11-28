/*
 * XREFs of ?QueryInterface@CMVQueryEnumFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041E140
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C11C (-CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVQueryEnumFactory::QueryInterface(LPUNKNOWN punkOuter, GUID *rguid1, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(punkOuter, &stru_18070ACD0, rguid1, ppv);
  if ( (int)v6 < 0 )
  {
    if ( IsEqualGUID(rguid1, &IID_IMarshal) )
    {
      if ( punkOuter[4].lpVtbl
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, void **, __int64))punkOuter[4].lpVtbl->QueryInterface)(
                        punkOuter[4].lpVtbl,
                        rguid1,
                        ppv,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
