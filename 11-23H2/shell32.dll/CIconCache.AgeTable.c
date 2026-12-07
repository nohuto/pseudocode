/*
 * XREFs of ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callees:
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 *     DSA_GetItemPtr
 */

void __fastcall CIconCache::AgeTable(CIconCache *this, HDSA *a2)
{
  unsigned int v2; // ebx
  struct _DSA *v4; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  char *ItemPtr; // rax
  char *v9; // rdi
  struct _DSA *v10; // rcx
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // edx
  __int16 v14; // cx
  struct _HashTable **v15; // r15
  int v16; // edi
  _DWORD *v17; // rax
  struct _DSA *v18; // rcx
  int v19; // ebp
  struct LOOKUP_ENTRY *v20; // r14
  unsigned int v21; // edi
  unsigned int v22; // r8d
  struct _DSA *v23; // rcx
  struct LOOKUP_ENTRY *v24; // rax
  unsigned int v25; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+64h] [rbp+Ch]

  v2 = 0;
  v4 = *a2;
  v6 = 0;
  if ( *a2 )
  {
    v7 = *(unsigned int *)v4;
  }
  else
  {
    v7 = 0LL;
  }
  ItemPtr = (char *)DSA_GetItemPtr(v4, 0);
  if ( (int)v7 > 0 )
  {
    v9 = ItemPtr + 6;
    do
    {
      v10 = (struct _DSA *)*((_QWORD *)this + 5);
      v11 = *(_DWORD *)(v9 + 2);
      if ( v10 )
      {
        v12 = *(_DWORD *)v10;
      }
      else
      {
        v12 = 0;
      }
      if ( v11 < v12 && (*(_BYTE *)DSA_GetItemPtr(v10, v11) & 3) != 0 )
      {
        if ( *(__int16 *)v9 < 0 )
        {
          v14 = 0;
        }
        else
        {
          v13 = *(_WORD *)v9 & 0x7FFF;
          v14 = v13 + 1;
          if ( v13 >= 0x7FFF )
          {
            v14 = *(_WORD *)v9 & 0x7FFF;
          }
        }
      }
      else
      {
        *(_DWORD *)(v9 + 2) = -1;
        v6 = 1;
        v14 = 0x8000;
      }
      *(_WORD *)v9 = v14;
      v9 += 24;
      --v7;
    }
    while ( v7 );
  }
  v15 = (struct _HashTable **)*((_QWORD *)this + 7);
  if ( *a2 )
  {
    v16 = *(_DWORD *)*a2;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 >= *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v17 = (_DWORD *)Global_WindowsStorage_MaxIcons();
    v18 = *a2;
    v19 = *v17 / 2;
    if ( *a2 )
    {
      v2 = *(_DWORD *)v18;
    }
    v20 = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v18, 0);
    v21 = v19;
    while ( v2 > 1 )
    {
      CNonFileTable::_PartitionOnValue((CNonFileTable *)v21, v20, v2, *((_WORD *)v20 + 12 * v21 + 3) & 0x7FFF, &v25);
      if ( v21 >= v25 )
      {
        if ( v21 <= v26 )
        {
          break;
        }
        v2 -= v26;
        v21 -= v26;
        v20 = (struct LOOKUP_ENTRY *)((char *)v20 + 24 * v26);
      }
      else
      {
        v2 = v25;
      }
    }
    v22 = v19;
    goto LABEL_35;
  }
  if ( v6 )
  {
    v23 = *a2;
    if ( *a2 )
    {
      v2 = *(_DWORD *)v23;
    }
    v24 = (struct LOOKUP_ENTRY *)DSA_GetItemPtr(v23, 0);
    CNonFileTable::_PartitionOnValue((CNonFileTable *)&v25, v24, v2, 0x7FFFu, &v25);
    v22 = v25;
LABEL_35:
    CNonFileTable::KeepN(a2, v15, v22);
  }
}
