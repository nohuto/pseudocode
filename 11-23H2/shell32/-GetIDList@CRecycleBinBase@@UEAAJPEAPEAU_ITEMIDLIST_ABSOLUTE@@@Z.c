/*
 * XREFs of ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D68E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180089AD0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1801D6C56 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
    if ( (int)result >= 0 )
    {
      result = CRecycleBinBase::_EnsureIDList((CRecycleBinBase *)this);
      if ( (int)result >= 0 )
        return SHILClone(this[15], a2);
    }
  }
  return result;
}
