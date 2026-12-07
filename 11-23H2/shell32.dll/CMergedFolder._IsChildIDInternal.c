/*
 * XREFs of ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z
 * Callers:
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z
 * Callees:
 *     _ILIsParent
 *     DPA_GetPtr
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
      {
        break;
      }
      Ptr = (LPCITEMIDLIST *)DPA_GetPtr(v11, i);
      v13 = Ptr;
      if ( !Ptr )
      {
        break;
      }
      if ( ILIsParent(Ptr[3], a2, a3) )
      {
        v4 = 1;
        if ( !v9 || ILIsParent(v9, (void *)v13[3], 0) )
        {
          v9 = v13[3];
          if ( a4 )
          {
            *a4 = i;
          }
        }
      }
    }
  }
  return v4;
}
