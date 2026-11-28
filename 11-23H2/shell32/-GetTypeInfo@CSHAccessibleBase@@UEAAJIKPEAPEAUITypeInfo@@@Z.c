/*
 * XREFs of ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180640890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180641F78 (-s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfo(CSHAccessibleBase *this, int a2, __int64 a3, struct ITypeInfo **a4)
{
  struct ITypeInfo **v6; // rdi
  int TypeInfo; // ebx
  struct ITypeInfo *v8; // rcx

  if ( !a4 )
    return 2147500035LL;
  if ( a2 )
    return 2147614731LL;
  *a4 = 0LL;
  v6 = (struct ITypeInfo **)((char *)this + 32);
  TypeInfo = 0;
  if ( *((_QWORD *)this + 4)
    || (TypeInfo = CSHAccessibleBase::s_accLoadTypeInfo((struct ITypeInfo **)this + 4), TypeInfo >= 0) )
  {
    v8 = *v6;
    *a4 = *v6;
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  }
  return (unsigned int)TypeInfo;
}
