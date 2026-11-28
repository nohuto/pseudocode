/*
 * XREFs of ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x18005814C
 * Callers:
 *     _CacheAppIDInIDList @ 0x18005805C (_CacheAppIDInIDList.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037A32C (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x18059722C (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     _CacheAppOrderInIDList @ 0x180598100 (_CacheAppOrderInIDList.c)
 * Callees:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180058234 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

struct _ITEMIDLIST_RELATIVE *__fastcall ILAppendHiddenStringW(struct _ITEMIDLIST_RELATIVE *a1, int a2, const WCHAR *a3)
{
  struct _ITEMIDLIST_RELATIVE *v6; // rdi
  int v7; // eax
  char v8; // bp
  int v9; // r13d
  unsigned int v10; // r14d
  HLOCAL v11; // rax
  const struct _HIDDENITEMID *v12; // rbx

  v6 = 0LL;
  v7 = lstrlenW(a3);
  v8 = 0;
  v9 = v7;
  v10 = 2 * v7 + 12;
  if ( v10 > 0xFFFF )
    goto LABEL_7;
  v11 = LocalAlloc(0x40u, (unsigned __int16)(2 * v7 + 12));
  v12 = (const struct _HIDDENITEMID *)v11;
  if ( !v11 )
    goto LABEL_7;
  *(_WORD *)v11 = v10;
  *((_DWORD *)v11 + 1) = a2;
  *((_WORD *)v11 + 4) = 2;
  if ( (int)StringCchCopyW((unsigned __int16 *)v11 + 5, v9 + 1, a3) >= 0 )
  {
    v8 = 1;
    v6 = ILAppendHiddenID(a1, v12);
  }
  LocalFree(v12);
  if ( !v8 )
LABEL_7:
    CoTaskMemFree(a1);
  return v6;
}
