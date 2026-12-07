/*
 * XREFs of AslpFileQuery16BitModuleName
 * Callers:
 *     AslpFileGet16BitModuleName
 * Callees:
 *     AslLogCallPrintf
 *     memcpy_0
 */

__int64 __fastcall AslpFileQuery16BitModuleName(_BYTE *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // r10
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  size_t v9; // rsi
  __int64 v10; // r8

  v3 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    v5 = *(int *)(v4 + 60);
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 < v5 + 64 || (v7 = *(unsigned __int16 *)(v5 + v4 + 38), v6 < v7 + 1) )
    {
      v10 = 3626LL;
    }
    else
    {
      v8 = (unsigned __int8 *)(v4 + v7 + v5);
      if ( *v8 )
      {
        v9 = *v8;
        if ( v6 >= *(_DWORD *)(v4 + 60) + (int)v7 + v9 + 1 )
        {
          memcpy_0(a1, v8 + 1, v9);
          a1[v9] = 0;
          return v3;
        }
        v10 = 3642LL;
      }
      else
      {
        v10 = 3635LL;
      }
    }
    v3 = -1073741701;
    AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitModuleName", v10, (__int64)"File mapping invalid");
    return v3;
  }
  return (unsigned int)-1073741637;
}
