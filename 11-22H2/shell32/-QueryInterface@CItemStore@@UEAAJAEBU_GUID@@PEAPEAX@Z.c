/*
 * XREFs of ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492C90
 * Callers:
 *     ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176650 (-QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176670 (-QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CItemStore_CreateInstance @ 0x1804937E0 (CItemStore_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::QueryInterface(CItemStore *this, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  v6 = QISearch(this, &stru_18070B920, a2, a3);
  if ( v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, a2) )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
      if ( v7 )
        return (unsigned int)(**v7)(v7, a2, a3);
    }
  }
  return (unsigned int)v6;
}
