/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357FA0
 * Callers:
 *     ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016F3A0 (-QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180356BFC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRefCountedCriticalSection::QueryInterface(
        CRefCountedCriticalSection *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  v6 = QISearch(this, &`CRefCountedCriticalSection::QueryInterface'::`2'::qit, a2, a3);
  if ( v6 < 0 )
  {
    if ( IsEqualGUID(&IID_IMarshal, a2) )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 8);
      if ( v7 )
        return (unsigned int)(**v7)(v7, a2, a3);
    }
  }
  return (unsigned int)v6;
}
