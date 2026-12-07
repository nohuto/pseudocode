/*
 * XREFs of ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z
 */

__int64 __fastcall CMyDocsFolder::CompareIDs(
        struct IShellFolder **this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)(this - 1));
  if ( (int)result >= 0 )
  {
    return SHCompareIDs(this[4], a2, a3, a4, 0LL);
  }
  return result;
}
