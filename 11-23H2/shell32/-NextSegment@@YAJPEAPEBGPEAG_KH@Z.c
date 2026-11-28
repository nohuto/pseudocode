/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1803EDEC8
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801C4040 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EDFB0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180435B00 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18047CA80 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x1803EEB8C (-ValidPathSegment@@YAHPEBG@Z.c)
 */

__int64 __fastcall NextSegment(const unsigned __int16 **a1, char *a2, size_t a3, int a4)
{
  const WCHAR *v6; // rcx
  int v9; // ebx
  PWSTR v10; // rax
  PWSTR v11; // rdi

  *(_WORD *)a2 = 0;
  v6 = *a1;
  if ( !v6 )
    return 1;
  v10 = StrChrW(v6, 0x5Cu);
  v11 = v10;
  if ( !v10 )
  {
    v9 = StringCchCopyW(a2, a3, (char *)*a1);
LABEL_8:
    *a1 = 0LL;
    if ( v9 < 0 )
      return (unsigned int)v9;
    goto LABEL_9;
  }
  if ( v10 <= *a1 )
  {
    v9 = -2147024809;
    goto LABEL_8;
  }
  StringCchCopyNW((unsigned __int16 *)a2, a3, *a1, (int)(v10 - *a1));
  v9 = 0;
  *a1 = (const unsigned __int16 *)((unsigned __int64)(v11 + 1) & -(__int64)(v11[1] != 0));
LABEL_9:
  if ( a4 && !(unsigned int)ValidPathSegment((const unsigned __int16 *)a2) )
  {
    *(_WORD *)a2 = 0;
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
