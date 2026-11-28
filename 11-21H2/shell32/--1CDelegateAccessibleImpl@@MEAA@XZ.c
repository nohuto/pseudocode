/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ @ 0x1805A392C
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18041A55C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z @ 0x1805A3970 (--_ECDelegateAccessibleImpl@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
