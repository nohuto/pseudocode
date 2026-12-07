/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z
 *     ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CRefCountedCriticalSection::QueryInterface(
        CRefCountedCriticalSection *this,
        struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v7)(_QWORD, struct _GUID *, void **); // rcx

  v6 = QISearch(this, &`CRefCountedCriticalSection::QueryInterface'::`2'::qit, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&IID_IMarshal, a2) )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 8);
    if ( v7 )
    {
      return (unsigned int)(**v7)(v7, a2, a3);
    }
  }
  return (unsigned int)v6;
}
