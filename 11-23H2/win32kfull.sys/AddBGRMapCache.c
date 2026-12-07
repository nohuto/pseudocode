/*
 * XREFs of AddBGRMapCache
 * Callers:
 *     CreateDyesColorMappingTable
 * Callees:
 *     memmove
 *     TrimBGRMapCache
 */

__int64 __fastcall AddBGRMapCache(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // esi
  unsigned __int64 v9; // rax
  PVOID v10; // rax
  PVOID v11; // rbp
  const void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax

  v4 = 1;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 48);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 24));
  if ( *(int *)(v5 + 56) > 5 && *(_DWORD *)(v5 + 64) )
  {
    TrimBGRMapCache(v6);
  }
  v7 = *(_DWORD *)(v5 + 60);
  if ( *(_DWORD *)(v5 + 56) >= (signed int)v7 )
  {
    v8 = v7 + 10;
    if ( v7 + 10 >= v7 )
    {
      v9 = 16LL * v8;
      if ( v9 <= 0xFFFFFFFF )
      {
        v10 = EngAllocMem(1u, v9, 0x30365448u);
        v11 = v10;
        if ( v10 )
        {
          v12 = *(const void **)(v5 + 48);
          if ( v12 )
          {
            memmove(v10, v12, 16LL * *(int *)(v5 + 56));
            EngFreeMem(*(PVOID *)(v5 + 48));
          }
          *(_QWORD *)(v5 + 48) = v11;
          *(_DWORD *)(v5 + 60) = v8;
        }
      }
    }
  }
  v13 = *(_QWORD *)(v5 + 48);
  if ( v13 && (v14 = *(int *)(v5 + 56), (int)v14 < *(_DWORD *)(v5 + 60)) )
  {
    v15 = 2 * v14;
    *(_QWORD *)(v13 + 8 * v15) = a1;
    *(_DWORD *)(v13 + 8 * v15 + 12) = a2;
    *(_DWORD *)(v13 + 8 * v15 + 8) = 1;
    ++*(_DWORD *)(v5 + 56);
  }
  else
  {
    v4 = 0;
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v5 + 24));
  return v4;
}
