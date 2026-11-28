/*
 * XREFs of _CacheAppOrderInIDList @ 0x180598100
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180139500 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591700 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x18005814C (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 */

struct _ITEMIDLIST_RELATIVE *__fastcall CacheAppOrderInIDList(
        struct _ITEMIDLIST_RELATIVE *a1,
        const WCHAR *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_RELATIVE *result; // rax

  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  result = ILAppendHiddenStringW(a1, -1091633107, a2);
  *a3 = result;
  return result;
}
