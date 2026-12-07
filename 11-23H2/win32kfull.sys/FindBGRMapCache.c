/*
 * XREFs of FindBGRMapCache
 * Callers:
 *     AAHalftoneBitmap
 *     CreateDyesColorMappingTable
 * Callees:
 *     memmove
 *     TrimBGRMapCache
 */

__int64 __fastcall FindBGRMapCache(__int64 a1, int a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // esi
  _DWORD *v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int128 v13; // xmm6

  v4 = 0LL;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 48);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 24));
  v7 = *(_QWORD *)(v5 + 48);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v5 + 56);
    if ( v8 )
    {
      v9 = (_DWORD *)(v7 + 16LL * (v8 - 1));
      do
      {
        if ( v4 )
        {
          break;
        }
        if ( a1 == *(_QWORD *)v9 )
        {
          v10 = v9[2];
          v4 = a1;
          if ( v10 )
          {
            v11 = v10 - 1;
            v9[2] = v11;
            if ( !v11 )
            {
              ++*(_DWORD *)(v5 + 64);
            }
          }
        }
        else if ( v9[3] == a2 )
        {
          v6 = (unsigned int)v9[2];
          v4 = *(_QWORD *)v9;
          v9[2] = v6 + 1;
          if ( !(_DWORD)v6 )
          {
            --*(_DWORD *)(v5 + 64);
          }
          v12 = *(_DWORD *)(v5 + 56);
          if ( v8 < v12 )
          {
            v13 = *(_OWORD *)v9;
            memmove(v9, v9 + 4, 16LL * (v12 - v8));
            v6 = 2LL * *(int *)(v5 + 56);
            *(_OWORD *)(*(_QWORD *)(v5 + 48) + 16LL * *(int *)(v5 + 56) - 16) = v13;
          }
        }
        v9 -= 4;
        --v8;
      }
      while ( v8 );
    }
  }
  if ( *(int *)(v5 + 56) > 5 && *(_DWORD *)(v5 + 64) )
  {
    TrimBGRMapCache(v6);
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v5 + 24));
  return v4;
}
