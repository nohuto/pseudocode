/*
 * XREFs of LookupItemInHashTable @ 0x1800AF640
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18008894C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800908A0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18009204C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800929D8 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     FindHashItem @ 0x1800AF610 (FindHashItem.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800DBDB8 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800E09A0 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1802C56E0 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     GetGlobalHashTable @ 0x1801E7BB0 (GetGlobalHashTable.c)
 *     _GrowTable @ 0x1801E7C68 (_GrowTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // rbp
  const WCHAR *v7; // rdx
  WCHAR v8; // r8
  unsigned int v9; // eax
  WCHAR *i; // rbx
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // rbx
  char *v14; // r15
  __int64 v15; // r12
  char *j; // rdi
  unsigned int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  char *v21; // rax
  _WORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // r14
  __int16 v26; // ax
  __int64 *GlobalHashTable; // rax
  char *v29; // rax
  __int64 *v30; // [rsp+50h] [rbp+8h]

  v30 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( a1 && (v6 = *a1) != 0
    || (GlobalHashTable = (__int64 *)GetGlobalHashTable(), (v30 = GlobalHashTable) != 0LL)
    && (v6 = *GlobalHashTable) != 0 )
  {
    v7 = *(const WCHAR **)(v6 + 16);
    if ( *a2 == *v7 && !a3 && !StrCmpCW(a2, v7) && *(_UNKNOWN **)(v6 + 16) != &c_szHTNil )
    {
      LeaveCriticalSection(&g_csHashTable);
      return *(char **)(v6 + 16);
    }
    v8 = *a2;
    v9 = 314159269;
    for ( i = (WCHAR *)a2; *i; v9 ^= v11 + (v9 >> 2) + 2080 * v9 )
    {
      ++i;
      v11 = v8;
      v8 = *i;
    }
    v12 = 0LL;
    v13 = i - a2;
    v14 = 0LL;
    v15 = v6 + 8LL * ((v9 & 0x7FFFFFFF) % *(_DWORD *)v6);
    for ( j = *(char **)(v15 + 24); j; j = *(char **)j )
    {
      if ( *((_WORD *)j + 5) == (_WORD)v13 && !lstrcmpW(a2, (LPCWSTR)j + 6) )
        break;
      v14 = j;
    }
    if ( a3 == 1 )
    {
      if ( j )
      {
        ++*((_WORD *)j + 4);
LABEL_15:
        *(_QWORD *)(v6 + 16) = j + 12;
        LeaveCriticalSection(&g_csHashTable);
        return j + 12;
      }
      v18 = *(_DWORD *)(v6 + 8);
      v19 = 2 * (unsigned __int16)v13;
      v20 = v18 + 16;
      if ( v18 + 16 < v18 || v20 + v19 < v20 )
        goto LABEL_39;
      v21 = (char *)LocalAlloc(0x40u, v20 + v19);
      j = v21;
      if ( v21 )
        j = &v21[*(unsigned int *)(v6 + 8)];
      if ( !j )
      {
LABEL_39:
        *(_QWORD *)(v6 + 16) = &c_szHTNil;
        LeaveCriticalSection(&g_csHashTable);
        return (char *)v12;
      }
      v22 = j + 12;
      v23 = (unsigned __int16)v13 + 1LL;
      *((_WORD *)j + 5) = v13;
      v24 = 2147483646 - v23;
      *((_WORD *)j + 4) = 1;
      v25 = (char *)((char *)a2 - (j + 12));
      while ( v24 + v23 )
      {
        v26 = *(_WORD *)((char *)v22 + (_QWORD)v25);
        if ( !v26 )
        {
          if ( !v23 )
          {
LABEL_31:
            --v22;
            break;
          }
          break;
        }
        *v22++ = v26;
        if ( !--v23 )
          goto LABEL_31;
      }
      *v22 = 0;
      *(_QWORD *)j = *(_QWORD *)(v15 + 24);
      *(_QWORD *)(v15 + 24) = j;
      if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
      {
        GrowTable(v30);
        v6 = *v30;
        goto LABEL_15;
      }
    }
    else if ( a3 >= 2 && a3 <= 3 )
    {
      if ( !j )
        goto LABEL_39;
      if ( (*((_WORD *)j + 4))-- == 1 )
      {
        v29 = *(char **)j;
        if ( v14 )
          *(_QWORD *)v14 = v29;
        else
          *(_QWORD *)(v15 + 24) = v29;
        LocalFree(&j[-*(unsigned int *)(v6 + 8)]);
        --*(_DWORD *)(v6 + 4);
        goto LABEL_39;
      }
    }
    if ( j )
      goto LABEL_15;
    goto LABEL_39;
  }
  LeaveCriticalSection(&g_csHashTable);
  return 0LL;
}
