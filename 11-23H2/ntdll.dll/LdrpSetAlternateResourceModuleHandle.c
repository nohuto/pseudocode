/*
 * XREFs of LdrpSetAlternateResourceModuleHandle
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrSetMUICacheType
 * Callees:
 *     LdrpSpecialCacheTypeHandle
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlImageNtHeader
 *     RtlReAllocateHeap
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall LdrpSetAlternateResourceModuleHandle(
        __int64 a1,
        _QWORD *a2,
        HANDLE *a3,
        __int64 a4,
        __int16 a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned int i; // ebx
  unsigned __int64 v12; // r14
  char *v13; // rcx
  __int64 j; // rbx
  unsigned __int64 v15; // r14
  char *v16; // rcx
  PIMAGE_NT_HEADERS v17; // rax
  unsigned int CheckSum; // r8d
  unsigned __int64 v19; // rcx
  char *v20; // rdx
  HANDLE v21; // rax
  PVOID v22; // rax
  char *v23; // rcx
  __int64 v24; // rax
  HANDLE v25; // rax
  PVOID Heap; // rax
  __int64 v27; // rbx

  if ( !a1 || (a6 & 0xFFFFFFCC) != 0 || (a6 & 3) == 3 || (a6 & 1) != 0 && !a2 )
  {
    return 0;
  }
  RtlAcquireSRWLockExclusive(&MuiCacheSWRLock);
  for ( i = 0; ; ++i )
  {
    if ( i >= AlternateResourceModuleCount )
    {
      goto LABEL_11;
    }
    v12 = (unsigned __int64)i << 6;
    v13 = (char *)AlternateResourceModules + v12;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v12 + 8) != a1 )
    {
      if ( (a6 & 0x10) != 0 && gMUICacheType && (unsigned __int64)(*((_QWORD *)v13 + 5) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        LdrpSpecialCacheTypeHandle((__int64)v13, 0);
      }
      continue;
    }
    if ( (a6 & 2) != 0 && *((_QWORD *)v13 + 2) )
    {
      goto LABEL_74;
    }
    if ( (a6 & 1) != 0 && *((_QWORD *)v13 + 4) && a5 && *(_WORD *)v13 == a5 )
    {
      break;
    }
  }
  if ( *a2 == -1LL )
  {
LABEL_46:
    v23 = (char *)AlternateResourceModules;
    *a2 = *(_QWORD *)((char *)AlternateResourceModules + v12 + 32);
    if ( a3 )
    {
      *a3 = *(HANDLE *)&v23[v12 + 40];
    }
    goto LABEL_74;
  }
  if ( (a6 & 0x20) == 0 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(*a2 & 0xFFFFFFFFFFFFFFFCuLL));
    if ( a3 )
    {
      NtClose(*a3);
    }
    goto LABEL_46;
  }
  if ( *((_QWORD *)v13 + 4) == -1LL )
  {
    *((_QWORD *)v13 + 4) = 0LL;
  }
LABEL_11:
  if ( (a6 & 0x10) != 0 )
  {
    goto LABEL_74;
  }
  if ( AlternateResourceModules )
  {
    if ( AlternateResourceModuleCount >= (unsigned int)AltResMemBlockCount )
    {
      Heap = RtlReAllocateHeap(
               NtCurrentPeb()->ProcessHeap,
               8u,
               AlternateResourceModules,
               (unsigned __int64)(unsigned int)(AltResMemBlockCount + 32) << 6);
      if ( !Heap )
      {
        goto LABEL_74;
      }
      AlternateResourceModules = Heap;
      AltResMemBlockCount += 32;
    }
  }
  else
  {
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x800uLL);
    if ( !v22 )
    {
      goto LABEL_74;
    }
    AlternateResourceModules = v22;
    AltResMemBlockCount = 32;
  }
  for ( j = 0LL; (unsigned int)j < AlternateResourceModuleCount; j = (unsigned int)(j + 1) )
  {
    v15 = (unsigned __int64)(unsigned int)j << 6;
    v16 = (char *)AlternateResourceModules + v15;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v15 + 8) == a1 )
    {
      if ( (a6 & 2) != 0 && !*((_QWORD *)v16 + 2) )
      {
        *((_QWORD *)v16 + 2) = a4;
        *((_DWORD *)v16 + 14) = a7;
        goto LABEL_74;
      }
      if ( (a6 & 1) != 0 && !*((_QWORD *)v16 + 4) && (!*(_WORD *)v16 || *(_WORD *)v16 == a5) )
      {
        *((_QWORD *)v16 + 4) = *a2;
        if ( a3 )
        {
          v21 = *a3;
        }
        else
        {
          v21 = 0LL;
        }
        *((_QWORD *)v16 + 5) = v21;
        *(_WORD *)v16 = a5;
        *((_DWORD *)v16 + 14) = a7;
        *((_QWORD *)v16 + 6) = a8;
        if ( gMUICacheType
          && (int)LdrpSpecialCacheTypeHandle((__int64)v16, 1) >= 0
          && (gMUICacheType & 2) != 0
          && *(_DWORD *)((char *)AlternateResourceModules + v15 + 56) == -1073741799 )
        {
          *a2 = *(_QWORD *)((char *)AlternateResourceModules + v15 + 32);
        }
        goto LABEL_74;
      }
    }
  }
  v17 = RtlImageNtHeader((PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL));
  if ( v17 )
  {
    CheckSum = v17->OptionalHeader.CheckSum;
    v19 = (unsigned __int64)(unsigned int)AlternateResourceModuleCount << 6;
    v20 = (char *)AlternateResourceModules;
    *(_QWORD *)((char *)AlternateResourceModules + v19 + 8) = a1;
    *(_QWORD *)&v20[v19 + 16] = a4;
    if ( (a6 & 1) != 0 )
    {
      if ( a2 )
      {
        v24 = *a2;
      }
      else
      {
        v24 = 0LL;
      }
      *(_QWORD *)&v20[v19 + 32] = v24;
      if ( a3 )
      {
        v25 = *a3;
      }
      else
      {
        v25 = 0LL;
      }
      *(_QWORD *)&v20[v19 + 40] = v25;
      *(_QWORD *)&v20[v19 + 48] = a8;
    }
    else
    {
      *(_QWORD *)&v20[v19 + 32] = 0LL;
      *(_QWORD *)&v20[v19 + 40] = 0LL;
      *(_QWORD *)&v20[v19 + 48] = 0LL;
    }
    *(_WORD *)&v20[v19] = a5;
    *(_DWORD *)&v20[v19 + 24] = CheckSum;
    *(_DWORD *)&v20[v19 + 56] = a7;
    if ( gMUICacheType )
    {
      if ( (a6 & 1) != 0 )
      {
        v27 = j << 6;
        if ( (int)LdrpSpecialCacheTypeHandle((__int64)&v20[v27], 1) >= 0
          && (gMUICacheType & 2) != 0
          && *(_DWORD *)((char *)AlternateResourceModules + v27 + 56) == -1073741799 )
        {
          *a2 = *(_QWORD *)((char *)AlternateResourceModules + v27 + 32);
        }
      }
    }
    ++AlternateResourceModuleCount;
  }
LABEL_74:
  RtlReleaseSRWLockExclusive(&MuiCacheSWRLock);
  return 1;
}
