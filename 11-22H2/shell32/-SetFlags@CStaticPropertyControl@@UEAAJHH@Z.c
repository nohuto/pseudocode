/*
 * XREFs of ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x1801BDF70
 * Callers:
 *     ?SetFlags@CStaticPropertyControl@@W7EAAJHH@Z @ 0x1801730D0 (-SetFlags@CStaticPropertyControl@@W7EAAJHH@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x1804070EC (--0CStaticPropertyControl@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStaticPropertyControl::SetFlags(CStaticPropertyControl *this, int a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *((_QWORD *)this + 34);
  v5 = a2 | 2;
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v5);
  return CPropertyControlBase::SetFlags(this, v5, a3);
}
