/*
 * XREFs of MapFileSegment
 * Callers:
 *     GetExeTypeFromExeFile
 * Callees:
 *     <none>
 */

__int64 __fastcall MapFileSegment(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // edx
  DWORD v7; // esi
  __int64 v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  const void *v12; // rcx

  v3 = *(_DWORD *)(a1 + 28);
  v5 = a2 % v3;
  v7 = a2 - v5;
  v8 = v5;
  v9 = v5 + a3;
  if ( v5 + a3 < v3 )
  {
    v10 = *(_DWORD *)(a1 + 16);
    if ( v9 + v7 < v10 )
    {
      v11 = v10 - v7;
      v9 = v3;
      if ( v3 >= v11 )
      {
        v9 = v11;
      }
    }
  }
  v12 = *(const void **)(a1 + 8);
  if ( !v12 || *(_DWORD *)(a1 + 20) != v7 || *(_DWORD *)(a1 + 24) < v9 )
  {
    *(_DWORD *)(a1 + 20) = v7;
    *(_DWORD *)(a1 + 24) = v9;
    if ( v12 )
    {
      UnmapViewOfFile(v12);
    }
    if ( v9 )
    {
      *(_QWORD *)(a1 + 8) = MapViewOfFile(*(HANDLE *)a1, 4u, 0, v7, v9);
    }
    else
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    return *(_QWORD *)(a1 + 8) + v8;
  }
  else
  {
    return 0LL;
  }
}
