/*
 * XREFs of ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180051360
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x180051230 (CSendToMenu_CreateInstance.c)
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EC10 (-QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EC30 (-QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EC50 (-QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EC70 (-QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EC90 (-QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::QueryInterface(LPUNKNOWN *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &`CSendToMenu::QueryInterface'::`2'::qit, a2, a3);
  if ( (_DWORD)v6 == -2147467262 )
  {
    if ( IsEqualGUID(a2, &IID_IMarshal) )
    {
      if ( this[12]
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                      (LPUNKNOWN)((unsigned __int64)(this + 5) & -(__int64)(this != 0LL)),
                                      this + 12),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **, __int64))this[12]->lpVtbl->QueryInterface)(
                        this[12],
                        a2,
                        a3,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
