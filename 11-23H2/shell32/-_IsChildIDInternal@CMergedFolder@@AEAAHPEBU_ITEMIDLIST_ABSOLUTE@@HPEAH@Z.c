/*
 * XREFs of ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x180458488
 * Callers:
 *     ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180455AD0 (-IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1804565C0 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180457AB4 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_IsChildIDInternal(
        CMergedFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        int *a4)
{
  unsigned int v4; // edi
  const ITEMIDLIST *v9; // r14
  int i; // ebx
  struct _DPA *v11; // rcx
  LPCITEMIDLIST *Ptr; // rax
  LPCITEMIDLIST *v13; // rbp

  v4 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    for ( i = 0; !v4 || a4; ++i )
    {
      v11 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( !v11 )
        break;
      Ptr = (LPCITEMIDLIST *)DPA_GetPtr(v11, i);
      v13 = Ptr;
      if ( !Ptr )
        break;
      if ( ILIsParent(Ptr[3], a2, a3) )
      {
        v4 = 1;
        if ( !v9 || ILIsParent(v9, (void *)v13[3], 0) )
        {
          v9 = v13[3];
          if ( a4 )
            *a4 = i;
        }
      }
    }
  }
  return v4;
}
