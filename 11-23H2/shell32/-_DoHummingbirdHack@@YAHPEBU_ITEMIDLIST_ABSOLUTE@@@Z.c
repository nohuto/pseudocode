/*
 * XREFs of ?_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029D950
 * Callers:
 *     SHGetPathFromIDListA @ 0x1802A5850 (SHGetPathFromIDListA.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall _DoHummingbirdHack(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = 0;
  if ( a1
    && *(_WORD *)a1 > 0xEu
    && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_ABSOLUTE *)((char *)a1 + *(unsigned __int16 *)a1)) )
  {
    v3 = *(_QWORD *)(v2 + 4) - `_DoHummingbirdHack'::`2'::rgchHum;
    if ( !v3 )
      v3 = *(unsigned __int16 *)(v2 + 12) - 16LL;
    if ( !v3 && GetModuleHandleW(L"heshell") )
      return 1;
  }
  return v1;
}
