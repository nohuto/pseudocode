/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
