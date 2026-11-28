/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x18006C660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v1 = *((_QWORD *)this + 112);
  v2 = 0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    return (unsigned int)-2147467259;
  return v2;
}
