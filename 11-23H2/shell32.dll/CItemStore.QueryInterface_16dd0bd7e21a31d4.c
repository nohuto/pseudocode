/*
 * XREFs of ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CItemStore_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CItemStore::QueryInterface(CItemStore *this, struct _GUID *a2, void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v7)(_QWORD, struct _GUID *, void **); // rcx

  v6 = QISearch(this, &stru_18070BA00, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&IID_IMarshal, a2) )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 4);
    if ( v7 )
    {
      return (unsigned int)(**v7)(v7, a2, a3);
    }
  }
  return (unsigned int)v6;
}
