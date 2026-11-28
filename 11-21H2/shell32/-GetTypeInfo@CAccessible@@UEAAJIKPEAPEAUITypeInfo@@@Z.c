/*
 * XREFs of ?GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1805C9EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x1805CA974 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 */

__int64 __fastcall CAccessible::GetTypeInfo(CAccessible *this, int a2, __int64 a3, struct ITypeInfo **a4)
{
  __int64 v5; // rcx

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( a2 )
    return 2147614731LL;
  if ( !(unsigned int)CAccessible::_LoadTypeLib(this) )
    return 2147500037LL;
  *a4 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  return 0LL;
}
