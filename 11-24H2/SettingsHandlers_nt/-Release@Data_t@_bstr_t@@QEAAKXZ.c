/*
 * XREFs of ?Release@Data_t@_bstr_t@@QEAAKXZ @ 0x1801F5900
 * Callers:
 *     ??1_bstr_t@@QEAA@XZ @ 0x1800590AC (--1_bstr_t@@QEAA@XZ.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x1802DA810 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _bstr_t::Data_t::Release(_bstr_t::Data_t *this)
{
  unsigned __int32 v2; // edi
  OLECHAR *v3; // rcx
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    v3 = *(OLECHAR **)this;
    if ( v3 )
    {
      SysFreeString(v3);
      *(_QWORD *)this = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 1);
    if ( v4 )
    {
      operator delete(v4);
      *((_QWORD *)this + 1) = 0LL;
    }
    operator delete(this);
  }
  return v2;
}
