/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBrowserProgressAggregatorConnector@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::QueryInterface(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v8)(_QWORD, struct _GUID *, void **); // rcx

  v6 = QISearch(this, &stru_1806CC058, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&IID_IMarshal, a2) )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 8);
    if ( v8 )
    {
      return (unsigned int)(**v8)(v8, a2, a3);
    }
  }
  return (unsigned int)v6;
}
