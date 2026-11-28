/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040C200
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040C200 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801C01FC (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E8728 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040C200 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040F3C8 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     MapPropKeyToColumn @ 0x1806508A4 (MapPropKeyToColumn.c)
 */

__int64 __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v10; // eax
  int v11; // r14d
  unsigned __int64 DeletedSize; // r14
  CBitBucket *v13; // rcx
  unsigned __int64 v14; // rax
  CBitBucket *v16; // r15
  __int64 result; // rax

  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v5 = 0;
  if ( (unsigned __int16)a2 > 2u )
  {
    v10 = *(_DWORD *)(this + 88);
    v11 = (unsigned __int16)a2 - 2;
    if ( v10 == -1 )
    {
      v10 = MapPropKeyToColumn(this & -(__int64)(this != 8));
      *(_DWORD *)(this + 88) = v10;
      if ( v10 > 2 )
      {
        v10 -= 2;
        *(_DWORD *)(this + 88) = v10;
      }
    }
    if ( v10 == v11 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)this, a3);
      v14 = CBitBucket::_GetDeletedSize(v13, a4);
      if ( DeletedSize < v14 )
        return 0xFFFF;
      if ( DeletedSize > v14 )
        return 1;
      if ( (v4 & 0x80000000) == 0 )
        return v5;
      return (unsigned int)CBitBucket::CompareIDs((CBitBucket *)this, v4, a3, a4);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare((CBitBucket *)(this - 8), a2, a3, a4);
    }
  }
  v16 = (CBitBucket *)(this - 8);
  if ( !(_WORD)a2
    || (result = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 8)), a2, (ITEMIDLIST *)a3, a4),
        !(_DWORD)result)
    && (v4 & 0x80000000) != 0 )
  {
    v5 = CBitBucket::_Compare(v16, v4, a3, a4);
    if ( !v5 || (v4 & 0x10000000) != 0 )
      return v5;
    return (unsigned int)CompareIDsImpl(
                           (struct IShellFolder2 *)(this & -(__int64)(v16 != 0LL)),
                           0LL,
                           (ITEMIDLIST *)a3,
                           a4);
  }
  return result;
}
