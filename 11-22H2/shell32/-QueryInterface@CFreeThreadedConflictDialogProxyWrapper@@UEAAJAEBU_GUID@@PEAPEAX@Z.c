/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588BC0
 * Callers:
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D920 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1805874D8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
        LPUNKNOWN punkOuter,
        GUID *rguid2,
        void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(
                  punkOuter,
                  &`CFreeThreadedConflictDialogProxyWrapper::QueryInterface'::`2'::s_rgQitab,
                  rguid2,
                  ppv);
  if ( (int)v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, rguid2) )
    {
      if ( punkOuter[3].lpVtbl
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, void **, __int64))punkOuter[3].lpVtbl->QueryInterface)(
                        punkOuter[3].lpVtbl,
                        rguid2,
                        ppv,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
