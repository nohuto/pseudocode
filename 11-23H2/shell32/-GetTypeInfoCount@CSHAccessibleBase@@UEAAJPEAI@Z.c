/*
 * XREFs of ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z @ 0x180640940
 * Callers:
 *     <none>
 * Callees:
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180641F78 (-s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfoCount(CSHAccessibleBase *this, unsigned int *a2)
{
  struct ITypeInfo **v2; // rcx
  __int64 result; // rax

  v2 = (struct ITypeInfo **)((char *)this + 32);
  result = 0LL;
  if ( !*v2 )
    result = CSHAccessibleBase::s_accLoadTypeInfo(v2);
  *a2 = (int)result >= 0;
  return result;
}
