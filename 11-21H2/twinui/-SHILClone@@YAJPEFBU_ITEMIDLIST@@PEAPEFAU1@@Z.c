/*
 * XREFs of ?SHILClone@@YAJPEFBU_ITEMIDLIST@@PEAPEFAU1@@Z @ 0x1801BA6A0
 * Callers:
 *     PropVariantToIDList @ 0x1801BA8EC (PropVariantToIDList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILClone(const struct _ITEMIDLIST *a1, struct _ITEMIDLIST **a2)
{
  struct _ITEMIDLIST *v2; // r8
  __int64 result; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v2 = ILClone(a1);
    result = v2 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  *a2 = v2;
  return result;
}
