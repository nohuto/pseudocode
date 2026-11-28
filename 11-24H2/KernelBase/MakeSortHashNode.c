/*
 * XREFs of MakeSortHashNode @ 0x180096C10
 * Callers:
 *     InitializeInvariantSort @ 0x180096BC0 (InitializeInvariantSort.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     GetSortHashValue @ 0x1800971C0 (GetSortHashValue.c)
 *     CreateSortVersionDllTableEntry @ 0x180097228 (CreateSortVersionDllTableEntry.c)
 *     GetSortVersionDllTableEntry @ 0x180097368 (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800973A4 (CleanupSortVersionDllTableEntry.c)
 *     GetSortTokenValue @ 0x1800BC820 (GetSortTokenValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed __int64 __fastcall MakeSortHashNode(const WCHAR *a1, __int64 a2, _QWORD *a3)
{
  int v3; // r14d
  __int64 NamedLocaleHashNode; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // rbp
  __int64 SortVersionDllTableEntry; // rdi
  __int64 v11; // r15
  int v12; // ecx
  _QWORD *i; // rax
  char *Heap; // rax
  signed __int64 v15; // rdi
  unsigned int v17; // eax
  _WORD *v18; // rcx
  __int64 v19; // rdx
  char *v20; // rsi
  __int16 v21; // ax
  _WORD *v22; // rax
  int v23; // r13d
  __int64 SortHashValue; // r15
  __int64 v25; // r11
  signed __int64 v26; // r9
  volatile signed __int64 *v27; // rdx
  _DWORD *v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // ebp
  __int64 v31; // rsi
  volatile signed __int64 *v32; // rdx
  signed __int64 v33; // rsi
  __int64 v34; // rax
  int v35; // eax
  int v36; // edx
  __int16 *v37; // r11
  __int16 *j; // r10
  __int16 v39; // cx
  __int16 v40; // r8
  int v41; // eax
  __int64 *k; // rcx
  __int64 v43; // rdx
  int v44; // [rsp+60h] [rbp+8h]

  v3 = 0;
  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == 0x100 )
    {
LABEL_5:
      v8 = (_DWORD *)(a2 + 4);
LABEL_6:
      if ( NamedLocaleHashNode )
        v9 = *(_QWORD *)(NamedLocaleHashNode + 32);
      else
        v9 = 0LL;
      goto LABEL_8;
    }
  }
  else if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFFFFFF00) == 0x100 )
  {
    goto LABEL_5;
  }
  v17 = *(_DWORD *)(a2 + 4);
  v8 = (_DWORD *)(a2 + 4);
  if ( v17 >= 0x60200 && v17 < 0xFF000000 )
    goto LABEL_6;
  if ( !NamedLocaleHashNode )
    return 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
LABEL_8:
  if ( !a2 )
  {
    if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFFFFFF00) != 0x100 )
      goto LABEL_10;
LABEL_19:
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
    v15 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    *(_DWORD *)Heap = 2;
    *((_QWORD *)Heap + 1) = 0LL;
    *(GUID *)(Heap + 200) = GUID_DEFAULT;
    *((_QWORD *)Heap + 24) = 0LL;
    *((_DWORD *)Heap + 54) = 256;
    *((_QWORD *)Heap + 28) = MinSortGetSortKey;
    *((_QWORD *)Heap + 29) = MinSortChangeCase;
    *((_QWORD *)Heap + 30) = &MinSortCompareString;
    *((_QWORD *)Heap + 31) = &MinSortFindString;
    *((_QWORD *)Heap + 32) = MinSortIsDefinedString;
    *((_WORD *)Heap + 8) = 0;
    goto LABEL_27;
  }
  if ( (*v8 & 0xFFFFFF00) == 0x100 )
    goto LABEL_19;
LABEL_10:
  SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
  if ( !SortVersionDllTableEntry )
  {
    v11 = CreateSortVersionDllTableEntry();
    if ( !v11 )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
    if ( SortVersionDllTableEntry )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      CleanupSortVersionDllTableEntry(v11);
    }
    else
    {
      v12 = 0;
      for ( i = g_pSortVersionDlls; (__int64)i < (__int64)&IoStatusRegChange; ++i )
      {
        if ( !*i )
        {
          g_pSortVersionDlls[v12] = v11;
          break;
        }
        ++v12;
      }
      if ( v12 == 10 )
      {
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        CleanupSortVersionDllTableEntry(v11);
        return 0LL;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      SortVersionDllTableEntry = v11;
    }
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(SortVersionDllTableEntry + 16))(v9, a2, 0LL);
  if ( !v15 )
    return 0LL;
LABEL_27:
  if ( a1 )
  {
    v18 = (_WORD *)(v15 + 16);
    v19 = 85LL;
    v20 = (char *)a1 - v15 - 16;
    do
    {
      if ( v19 == -2147483561 )
        break;
      v21 = *(_WORD *)((char *)v18 + (_QWORD)v20);
      if ( !v21 )
        break;
      *v18++ = v21;
      --v19;
    }
    while ( v19 );
    v22 = v18 - 1;
    if ( v19 )
      v22 = v18;
    *v22 = 0;
    if ( !v19 )
      return 0LL;
    v23 = 1;
    v44 = 1;
    SortHashValue = (unsigned int)GetSortHashValue(v15 + 16, *(unsigned int *)(v15 + 216));
    v26 = *(_QWORD *)(v25 + 3884608 + 8 * SortHashValue);
    v27 = (volatile signed __int64 *)(v25 + 3884608 + 8 * SortHashValue);
    *(_QWORD *)(v15 + 8) = 0LL;
    while ( 1 )
    {
      while ( !v26 )
      {
        v26 = _InterlockedCompareExchange64(v27, v15, 0LL);
        if ( !v26 )
        {
          if ( a3 )
          {
            if ( v44 > 0xFFFF || (int)SortHashValue > 4095 )
              v41 = 0;
            else
              v41 = SortHashValue | (v44 << 16);
            *a3 = v41;
          }
          goto LABEL_39;
        }
      }
      if ( ((*(_DWORD *)(v15 + 216) ^ *(_DWORD *)(v26 + 216)) & 0xFFFFFF00) == 0 )
      {
        v36 = 85;
        v37 = (__int16 *)(v15 + 16);
        for ( j = (__int16 *)(v26 + 16); v36 > 0; ++j )
        {
          v39 = *j;
          if ( !*j )
            break;
          v40 = *v37;
          if ( !*v37 )
            goto LABEL_85;
          if ( (unsigned __int16)(v39 - 65) <= 0x19u )
            v39 |= 0x20u;
          if ( (unsigned __int16)(v40 - 65) <= 0x19u )
            v40 |= 0x20u;
          if ( v39 == 95 )
            v39 = 45;
          if ( v40 == 95 )
            v40 = 45;
          if ( v39 != v40 )
            goto LABEL_85;
          --v36;
          ++v37;
        }
        if ( !*j && !*v37 )
          break;
      }
LABEL_85:
      ++v44;
      v27 = (volatile signed __int64 *)(v26 + 8);
      v26 = *(_QWORD *)(v26 + 8);
    }
    if ( a3 )
    {
      if ( v44 > 0xFFFF || (int)SortHashValue > 4095 )
        v35 = 0;
      else
        v35 = SortHashValue | (v44 << 16);
      *a3 = v35;
    }
  }
  else
  {
    v23 = 0;
LABEL_39:
    v28 = (_DWORD *)(v15 + 200);
    v29 = *(_QWORD *)(v15 + 200) - NLS_GUID_NULL;
    if ( !v29 )
      v29 = *(_QWORD *)(v15 + 208);
    if ( !v29 )
      return v15;
    v30 = 1;
    v31 = (*v28 ^ (*(_DWORD *)(v15 + 216) >> 8)) & 0x7F;
    v32 = (volatile signed __int64 *)&_ImageBase + v31 + 485704;
    v26 = *v32;
    *(_QWORD *)(v15 + 192) = 0LL;
    while ( 1 )
    {
      while ( !v26 )
      {
        v26 = _InterlockedCompareExchange64(v32, v15, 0LL);
        if ( !v26 )
        {
          if ( a3 )
            *a3 = (int)GetSortTokenValue((unsigned int)v31, v30, 1LL);
          return v15;
        }
      }
      if ( ((*(_DWORD *)(v15 + 216) ^ *(_DWORD *)(v26 + 216)) & 0xFFFFFF00) == 0 )
      {
        v34 = *(_QWORD *)(v26 + 200) - *(_QWORD *)v28;
        if ( !v34 )
          v34 = *(_QWORD *)(v26 + 208) - *(_QWORD *)(v15 + 208);
        if ( !v34 )
          break;
      }
      v32 = (volatile signed __int64 *)(v26 + 192);
      ++v30;
      v26 = *(_QWORD *)(v26 + 192);
    }
    if ( a3 )
      *a3 = (int)GetSortTokenValue((unsigned int)v31, v30, 1LL);
    if ( v23 )
      return v15;
  }
  v33 = v26;
  if ( v26 == v15 )
    return v33;
  if ( !a2 )
  {
    if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFFFFFF00) == 0x100 )
      goto LABEL_64;
    goto LABEL_95;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) != 0x100 )
  {
LABEL_95:
    for ( k = g_pSortVersionDlls; v3 < 10; ++k )
    {
      v43 = *k;
      if ( !*k )
        break;
      if ( ((*(_DWORD *)v43 ^ *(_DWORD *)(a2 + 4)) & 0xFFFFFF00) == 0 )
      {
        (*(void (__fastcall **)(signed __int64))(v43 + 24))(v15);
        return v33;
      }
      ++v3;
    }
    return v33;
  }
LABEL_64:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v15);
  return v33;
}
