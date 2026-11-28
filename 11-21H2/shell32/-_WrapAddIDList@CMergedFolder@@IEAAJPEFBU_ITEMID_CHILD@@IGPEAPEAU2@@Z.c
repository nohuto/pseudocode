/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F7FE
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18016E930 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18016F1D8 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D7EC4 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1803D8F40 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803D98A4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18003186C (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F338 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1803D79D4 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803D98A4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  struct _ITEMID_CHILD **v5; // rsi
  unsigned __int16 v7; // r12
  __int16 v8; // r14
  unsigned int v9; // ebp
  int v11; // ebx
  struct _ITEMID_CHILD *v12; // rbx
  __int64 v13; // r13
  void *v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // rbx
  const struct _ITEMIDLIST_RELATIVE *v17; // rax
  const struct _ITEMIDLIST_RELATIVE *v18; // rdi
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int64 v20; // r10
  const struct _HIDDENITEMID *v21; // rbx
  char *v22; // rcx
  unsigned __int64 v23; // r14
  size_t v24; // r8
  __int16 v25; // cx
  char *v27; // [rsp+30h] [rbp-38h]
  __int16 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v5 = a5;
  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
  if ( (unsigned int)CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v12 = *v5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *v5, v9, v5) >= 0 )
      CoTaskMemFree(v12);
    if ( !*v5 )
    {
      a4 = v8;
      LOWORD(a3) = v9;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
    }
  }
  v13 = *(unsigned __int16 *)*v5;
  if ( a2 )
    v7 = *(_WORD *)a2;
  v11 = UShortAdd(v13, *((_DWORD *)*v5 + 2) < 4u ? 4 : 6, (unsigned __int16 *)&a5);
  if ( v11 >= 0 )
  {
    v11 = UShortAdd((unsigned __int16)a5, v7, (unsigned __int16 *)&a5);
    if ( v11 >= 0 )
    {
      v15 = (unsigned __int16)a5 + 2;
      if ( v15 < (unsigned __int16)a5 )
        return (unsigned int)-2147024362;
      v16 = v15;
      v17 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v14, v15);
      v18 = v17;
      if ( !v17 )
      {
        v11 = -2147024882;
        goto LABEL_33;
      }
      v27 = (char *)v17 + v16;
      HiddenID = ILFindFirstHiddenID(v17);
      v21 = HiddenID;
      if ( HiddenID )
      {
        v22 = (char *)HiddenID + (-(__int64)(*((_DWORD *)v18 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        v23 = (unsigned __int64)&v22[v7];
        if ( v23 >= v20 )
          goto LABEL_20;
        v24 = (size_t)v18 + v13 - (_QWORD)HiddenID;
        if ( v24 + v23 >= v20 )
          goto LABEL_20;
        memmove_0(&v22[v7], HiddenID, v24);
        if ( *(_WORD *)v18 )
          *(_WORD *)((char *)v18 + *(unsigned __int16 *)v18 - 2) = v23 - (_WORD)v18;
        v20 = (unsigned __int64)v27;
      }
      else
      {
        v21 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v18 + v13);
      }
      if ( (unsigned __int64)v21 + v7 + 4 < v20 )
      {
        memcpy_0((char *)v21 + 4, a2, v7);
        if ( v21 != (const struct _HIDDENITEMID *)-4LL )
        {
          if ( *((_DWORD *)v18 + 2) < 4u
            || (*(_WORD *)((char *)v21 + *((unsigned __int16 *)v21 + 2) + 4) = 0, *((_DWORD *)v18 + 2) < 4u) )
          {
            *(_DWORD *)v21 = (unsigned __int16)v9;
          }
          else
          {
            *((_WORD *)v21 + 1) = v9;
          }
          if ( *((_DWORD *)v18 + 2) >= 4u )
            *(_WORD *)v21 = v28;
          v25 = (__int16)a5;
          v11 = 0;
          *(_WORD *)((char *)v18 + (unsigned __int16)a5) = 0;
          ++*((_DWORD *)v18 + 3);
          *(_WORD *)v18 = v25;
          *v5 = v18;
          return (unsigned int)v11;
        }
        v11 = -2147467259;
LABEL_33:
        CoTaskMemFree(v18);
        return (unsigned int)v11;
      }
LABEL_20:
      v11 = -2147467261;
      goto LABEL_33;
    }
  }
  return (unsigned int)v11;
}
