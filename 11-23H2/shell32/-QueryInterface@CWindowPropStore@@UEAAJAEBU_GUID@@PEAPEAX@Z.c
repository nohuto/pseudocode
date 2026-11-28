/*
 * XREFs of ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6630
 * Callers:
 *     ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB40 (-QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore::QueryInterface(LPUNKNOWN *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &stru_1806D0E20, a2, a3);
  if ( (int)v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, a2) )
    {
      if ( this[5]
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                      (LPUNKNOWN)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                      this + 5),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **, __int64))this[5]->lpVtbl->QueryInterface)(
                        this[5],
                        a2,
                        a3,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
