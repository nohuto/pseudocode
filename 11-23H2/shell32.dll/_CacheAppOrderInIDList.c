/*
 * XREFs of _CacheAppOrderInIDList
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callees:
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z
 */

struct _ITEMIDLIST_RELATIVE *__fastcall CacheAppOrderInIDList(
        struct _ITEMIDLIST_RELATIVE *a1,
        WCHAR *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_RELATIVE *result; // rax

  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
  {
    a2 = *(WCHAR **)a2;
  }
  result = ILAppendHiddenStringW(a1, -1091633107, a2);
  *a3 = result;
  return result;
}
