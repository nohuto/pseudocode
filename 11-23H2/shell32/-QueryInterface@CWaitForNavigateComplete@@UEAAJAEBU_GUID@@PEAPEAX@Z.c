/*
 * XREFs of ?QueryInterface@CWaitForNavigateComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410EB0
 * Callers:
 *     ?QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174660 (-QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWaitForNavigateComplete::QueryInterface(LPUNKNOWN *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &`CWaitForNavigateComplete::QueryInterface'::`2'::qit, a2, a3);
  if ( (int)v6 < 0 )
  {
    if ( IsEqualGUID(a2, &IID_IMarshal) )
    {
      if ( this[4]
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                      (LPUNKNOWN)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                      this + 4),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **, __int64))this[4]->lpVtbl->QueryInterface)(
                        this[4],
                        a2,
                        a3,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
