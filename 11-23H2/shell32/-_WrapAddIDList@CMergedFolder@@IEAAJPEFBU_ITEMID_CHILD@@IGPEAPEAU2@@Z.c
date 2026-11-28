/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C56D4
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801C4040 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C49D8 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180457AB4 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180458820 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180458F38 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1800583C0 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180093AC0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1801C4B38 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C4BB0 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180458F38 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  struct _ITEMID_CHILD **v5; // r14
  __int16 v7; // si
  unsigned int v8; // ebp
  int v10; // ebx
  struct _ITEMID_CHILD *v11; // rbx
  unsigned __int16 v12; // r12
  void *v13; // r9
  unsigned int v14; // ecx
  __int64 v15; // rbx
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  const struct _ITEMIDLIST_RELATIVE *v17; // rdi
  const struct _HIDDENITEMID *v18; // rsi
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int64 v20; // r10
  const struct _HIDDENITEMID *v21; // r13
  char *v22; // rbx
  size_t v23; // r8
  size_t v24; // r8
  __int16 v25; // cx
  unsigned __int16 v27; // [rsp+30h] [rbp-38h]
  char *v28; // [rsp+38h] [rbp-30h]
  __int16 v29; // [rsp+88h] [rbp+20h]

  v29 = a4;
  v5 = a5;
  v7 = a4;
  v8 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
  if ( (unsigned int)CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v11 = *v5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *v5, v8, v5) >= 0 )
      CoTaskMemFree(v11);
    if ( !*v5 )
    {
      a4 = v7;
      LOWORD(a3) = v8;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
    }
  }
  v27 = *(_WORD *)*v5;
  if ( a2 )
    v12 = *(_WORD *)a2;
  else
    v12 = 0;
  v10 = UShortAdd(*(_WORD *)*v5, *((_DWORD *)*v5 + 2) < 4u ? 4 : 6, (unsigned __int16 *)&a5);
  if ( v10 >= 0 )
  {
    v10 = UShortAdd((unsigned __int16)a5, v12, (unsigned __int16 *)&a5);
    if ( v10 >= 0 )
    {
      v14 = (unsigned __int16)a5 + 2;
      if ( v14 < (unsigned __int16)a5 )
        return (unsigned int)-2147024362;
      v15 = v14;
      v16 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v13, v14);
      v17 = v16;
      if ( v16 )
      {
        v28 = (char *)v16 + v15;
        v18 = 0LL;
        HiddenID = ILFindFirstHiddenID(v16);
        v21 = HiddenID;
        if ( HiddenID )
        {
          v22 = (char *)HiddenID + v12 + (-(__int64)(*((_DWORD *)v17 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
          if ( (unsigned __int64)v22 >= v20
            || (v23 = (size_t)v17 + v27 - (_QWORD)HiddenID, (unsigned __int64)&v22[v23] >= v20) )
          {
            v10 = -2147467261;
          }
          else
          {
            memmove_0(v22, HiddenID, v23);
            if ( !(unsigned int)ILIsEmpty(v17) )
              *(_WORD *)((char *)v17 + *(unsigned __int16 *)v17 - 2) = (_WORD)v22 - (_WORD)v17;
            v20 = (unsigned __int64)v28;
            v18 = v21;
            v10 = 0;
          }
          v24 = v12;
          if ( v10 < 0 )
            goto LABEL_39;
        }
        else
        {
          v10 = 0;
          v18 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + v27);
          v24 = v12;
        }
        if ( (unsigned __int64)v18 + v12 + 4 >= v20 )
        {
          v10 = -2147467261;
        }
        else if ( memcpy_0((char *)v18 + 4, a2, v24) )
        {
          if ( *((_DWORD *)v17 + 2) < 4u
            || (*(_WORD *)((char *)v18 + *((unsigned __int16 *)v18 + 2) + 4) = 0, *((_DWORD *)v17 + 2) < 4u) )
          {
            *(_DWORD *)v18 = (unsigned __int16)v8;
          }
          else
          {
            *((_WORD *)v18 + 1) = v8;
          }
          if ( *((_DWORD *)v17 + 2) >= 4u )
            *(_WORD *)v18 = v29;
          v25 = (__int16)a5;
          *(_WORD *)((char *)v17 + (unsigned __int16)a5) = 0;
          ++*((_DWORD *)v17 + 3);
          *(_WORD *)v17 = v25;
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v10 >= 0 )
        {
          *v5 = v17;
          return (unsigned int)v10;
        }
      }
      else
      {
        v10 = -2147024882;
      }
LABEL_39:
      CoTaskMemFree(v17);
    }
  }
  return (unsigned int)v10;
}
