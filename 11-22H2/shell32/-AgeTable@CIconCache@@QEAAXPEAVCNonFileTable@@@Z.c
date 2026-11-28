/*
 * XREFs of ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180070934
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x180070888 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1801AA842 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18031F5CC (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 */

void __fastcall CIconCache::AgeTable(CIconCache *this, struct _DSA **a2)
{
  unsigned int v2; // ebx
  struct _DSA *v4; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  char *ItemPtr; // rax
  __int64 v9; // rcx
  char *v10; // rdi
  struct _DSA *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  struct _HashTable **v15; // r15
  int v16; // edi
  __int64 v17; // rcx
  _DWORD *v18; // rax
  struct _DSA *v19; // rcx
  int v20; // ebp
  struct LOOKUP_ENTRY *v21; // r14
  unsigned int v22; // edi
  unsigned int v23; // r8d
  struct _DSA *v24; // rcx
  struct LOOKUP_ENTRY *v25; // rax
  unsigned int v26; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+64h] [rbp+Ch]

  v2 = 0;
  v4 = *a2;
  v6 = 0;
  if ( *a2 )
    v7 = *(unsigned int *)v4;
  else
    v7 = 0LL;
  ItemPtr = (char *)DSA_GetItemPtr(v4, 0);
  if ( (int)v7 > 0 )
  {
    v10 = ItemPtr + 6;
    do
    {
      v11 = (struct _DSA *)*((_QWORD *)this + 5);
      v12 = *(_DWORD *)(v10 + 2);
      if ( v11 )
        v13 = *(_DWORD *)v11;
      else
        v13 = 0;
      if ( v12 < v13 && (*(_BYTE *)DSA_GetItemPtr(v11, v12) & 3) != 0 )
      {
        if ( *(__int16 *)v10 < 0 )
        {
          v9 = 0LL;
        }
        else
        {
          v14 = *(_WORD *)v10 & 0x7FFF;
          v9 = v14 + 1;
          if ( v14 >= 0x7FFF )
            LOWORD(v9) = *(_WORD *)v10 & 0x7FFF;
        }
      }
      else
      {
        *(_DWORD *)(v10 + 2) = -1;
        v6 = 1;
        v9 = 0x8000LL;
      }
      *(_WORD *)v10 = v9;
      v10 += 24;
      --v7;
    }
    while ( v7 );
  }
  v15 = (struct _HashTable **)*((_QWORD *)this + 7);
  if ( *a2 )
    v16 = *(_DWORD *)*a2;
  else
    v16 = 0;
  if ( v16 >= *(_DWORD *)Global_WindowsStorage_MaxIcons(v9) )
  {
    v18 = (_DWORD *)Global_WindowsStorage_MaxIcons(v17);
    v19 = *a2;
    v20 = *v18 / 2;
    if ( *a2 )
      v2 = *(_DWORD *)v19;
    v21 = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v19, 0);
    v22 = v20;
    while ( v2 > 1 )
    {
      CNonFileTable::_PartitionOnValue((CNonFileTable *)v22, v21, v2, *((_WORD *)v21 + 12 * v22 + 3) & 0x7FFF, &v26);
      if ( v22 >= v26 )
      {
        if ( v22 <= v27 )
          break;
        v2 -= v27;
        v22 -= v27;
        v21 = (struct LOOKUP_ENTRY *)((char *)v21 + 24 * v27);
      }
      else
      {
        v2 = v26;
      }
    }
    v23 = v20;
    goto LABEL_35;
  }
  if ( v6 )
  {
    v24 = *a2;
    if ( *a2 )
      v2 = *(_DWORD *)v24;
    v25 = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v24, 0);
    CNonFileTable::_PartitionOnValue((CNonFileTable *)&v26, v25, v2, 0x7FFFu, &v26);
    v23 = v26;
LABEL_35:
    CNonFileTable::KeepN((CNonFileTable *)a2, v15, v23);
  }
}
