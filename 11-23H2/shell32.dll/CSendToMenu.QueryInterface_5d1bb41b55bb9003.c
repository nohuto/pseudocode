/*
 * XREFs of ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CSendToMenu_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CSendToMenu::QueryInterface(LPUNKNOWN *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &`CSendToMenu::QueryInterface'::`2'::qit, a2, a3);
  if ( (_DWORD)v6 == -2147467262 && IsEqualGUID(a2, &IID_IMarshal) )
  {
    if ( this[12]
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                    (LPUNKNOWN)((unsigned __int64)(this + 5) & -(__int64)(this != 0LL)),
                                    this + 12),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, struct _GUID *, void **, __int64))this[12]->lpVtbl->QueryInterface)(
                      this[12],
                      a2,
                      a3,
                      v6);
    }
  }
  return (unsigned int)v6;
}
