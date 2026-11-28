/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D060
 * Callers:
 *     ?QueryInterface@CBrowserProgressAggregatorConnector@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178830 (-QueryInterface@CBrowserProgressAggregatorConnector@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::QueryInterface(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx

  v6 = QISearch(this, &stru_1806CFAB8, a2, a3);
  if ( v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, a2) )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 8);
      if ( v8 )
        return (unsigned int)(**v8)(v8, a2, a3);
    }
  }
  return (unsigned int)v6;
}
