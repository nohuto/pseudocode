/*
 * XREFs of ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CRecycleBinBase::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
    if ( (int)result >= 0 )
    {
      result = CRecycleBinBase::_EnsureIDList((PCWSTR *)this, v5);
      if ( (int)result >= 0 )
      {
        return SHILClone(this[15], a2);
      }
    }
  }
  return result;
}
