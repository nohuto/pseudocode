/*
 * XREFs of NtfsAddDelWindow @ 0x1C014EF9C
 * Callers:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014EB54 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01529C0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsInitializeCachedRuns @ 0x1C0193294 (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0194D30 (NtfsReinitializeCachedRuns.c)
 *     NtfsGrowCachedRuns @ 0x1C01C2C50 (NtfsGrowCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0151E5C (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C01533FC (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0153E64 (NtfsCompactCachedRuns.c)
 */

__int64 __fastcall NtfsAddDelWindow(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  char v5; // r15
  int v7; // esi
  int v8; // r9d
  int v9; // edi
  __int64 v10; // r12
  _WORD *v11; // r14
  unsigned __int16 j; // dx
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 result; // rax
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // ecx
  _WORD *v20; // rbx
  unsigned __int16 i; // dx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v25 = a1;
  v5 = a5;
  v7 = a4;
  v8 = 0;
  v9 = a3;
  LOWORD(v25) = 0;
  if ( a5 )
  {
    v10 = a2[4];
    v11 = a2 + 8;
    for ( i = a3; i <= (unsigned __int16)v7; *(_WORD *)(a2[1] + 8 * v23 + 16) = -1 )
    {
      v22 = i++;
      v23 = 3 * v22;
      *(_QWORD *)(a2[1] + 8 * v23 + 8) = 0LL;
    }
  }
  else
  {
    v10 = a2[5];
    v11 = (_WORD *)a2 + 33;
    for ( j = a3; j <= (unsigned __int16)v7; *(_WORD *)(a2[2] + 2 * v13) = -1 )
      v13 = j++;
  }
  while ( 1 )
  {
    v14 = (unsigned __int16)*v11;
    if ( !(_WORD)v14 )
    {
      LOWORD(v19) = 0;
LABEL_10:
      result = (unsigned __int16)v19;
      v20 = (_WORD *)(v10 + 4LL * (unsigned __int16)v19);
      if ( (unsigned __int16)v19 < (unsigned __int16)v14 )
        result = (__int64)memmove(v20 + 2, v20, 4 * (v14 - (unsigned __int16)v19));
      *v20 = v9;
      v20[1] = v7;
      ++*v11;
      return result;
    }
    LOBYTE(v8) = v5;
    result = NtfsGetDelWindow((_DWORD)a2, (unsigned __int16)v9, (unsigned __int16)v7, v8, (__int64)&v25);
    v16 = result;
    v17 = *(unsigned __int16 *)(result + 2);
    if ( v17 == v9 - 1 )
      break;
    v18 = (unsigned int)(v7 + 1);
    v19 = (unsigned __int16)v25;
    if ( *(unsigned __int16 *)result == (_DWORD)v18 )
    {
      *(_WORD *)result = v9;
      if ( (_WORD)v19 )
      {
        result = *(unsigned __int16 *)(result - 2);
        if ( (_DWORD)result == v9 - 1 )
        {
          *(_WORD *)(v16 - 2) = v17;
          v24 = (unsigned __int16)v19;
          goto LABEL_23;
        }
      }
      return result;
    }
    if ( (unsigned __int16)v17 < (unsigned __int16)v9 )
    {
      LOWORD(v19) = v25 + 1;
      LOWORD(v25) = v25 + 1;
    }
    if ( (_DWORD)v14 != 64 )
      goto LABEL_10;
    NtfsCompactCachedRuns(v19, (_DWORD)a2, (unsigned __int16)v9, (unsigned __int16)v7, v5);
    v8 = 0;
  }
  v18 = (unsigned __int16)v25;
  *(_WORD *)(result + 2) = v7;
  if ( (int)v18 < (unsigned __int16)*v11 - 1 )
  {
    result = *(unsigned __int16 *)(result + 4);
    if ( (_DWORD)result == v7 + 1 )
    {
      *(_WORD *)(v16 + 2) = *(_WORD *)(v16 + 6);
      v24 = (unsigned int)(v18 + 1);
LABEL_23:
      LOBYTE(v18) = v5;
      return NtfsDeleteDelWindow(a2, v18, v24);
    }
  }
  return result;
}
