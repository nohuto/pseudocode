/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ
 * Callers:
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 * Callees:
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z
 */

__int64 __fastcall CIDLNode::_InitSF(CIDLNode **this)
{
  __int64 result; // rax
  struct IShellFolder **v3; // rcx

  result = 0LL;
  v3 = (struct IShellFolder **)(this + 2);
  if ( !*v3 )
  {
    if ( this[3] )
    {
      result = CIDLNode::_BindToFolder(this[3], this[1], v3);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker((__int64)v3);
    }
    if ( (int)result >= 0 )
    {
      ++*(_DWORD *)this;
    }
  }
  return result;
}
