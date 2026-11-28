/*
 * XREFs of ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x1803680EC
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803673F0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _CleanupName(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  HRESULT v5; // esi
  PWSTR v6; // rax
  wchar_t *v7; // rbx
  wchar_t *v8; // rax

  *a3 = 0LL;
  *a2 = 0LL;
  v5 = SHStrDupW(a1, a2);
  if ( v5 >= 0 && *a2 )
  {
    v6 = StrRStrIW(*a2, 0LL, L" -embedding");
    if ( v6 )
      *v6 = 0;
    v7 = wcschr(*a2, 0x3Fu);
    if ( v7 )
    {
      v8 = wcschr(*a2, 0x5Cu);
      if ( !v8 || v7 < v8 )
      {
        *v7 = 0;
        *a3 = v7 + 1;
      }
    }
  }
  return (unsigned int)v5;
}
