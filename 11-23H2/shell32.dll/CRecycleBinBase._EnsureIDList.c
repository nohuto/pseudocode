/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ILCreateFromPathEx
 */

__int64 __fastcall CRecycleBinBase::_EnsureIDList(PCWSTR *this, __int64 a2)
{
  __int64 result; // rax
  LPITEMIDLIST *v3; // rdi
  __int64 v5; // rdx

  result = 0LL;
  v3 = (LPITEMIDLIST *)(this + 15);
  if ( !this[15] )
  {
    result = ILCreateFromPathEx(this[6], a2, 1, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin((unsigned __int16 **)this);
      if ( (int)result >= 0 )
      {
        return ILCreateFromPathEx(this[6], v5, 1, v3, 0LL);
      }
    }
  }
  return result;
}
